#include <iostream>
#include<vector>
#include <span>
#include<chrono>
#include<ctime>
using namespace std;

//void BubbleSort(std::span<int> v)
//{
//    for (int i = 0; i < v.size() - 1; i++)
//    {
//        for (int j = 0; j < v.size() - 1 - i; j++)
//        {
//            if (v[j] < v[j + 1])
//            {
//                int temp = v[j];
//                v[j] = v[j + 1];
//                v[j + 1] = temp;
//            }
//        }
//    }
//}
void Print(vector<int>& ar)
{
    for (int i : ar)
    {
        cout << i << " ";
    }
    cout << "\n";
}

void BubbleSort(vector<int>& v)
{
    auto start = chrono::high_resolution_clock::now();
    int count_swap = 0;
    for (int i = 0; i < v.size() - 1; i++)
    {
        for (int j = 0; j < v.size() - 1 - i; j++)
        {
            if (v[j] > v[j + 1])
            {
                count_swap++;
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;

                Print(v);
            }
            
        }
    }
    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double, milli>duration = end - start;
    int length = v.size();
    cout << "Iterations: " << (length * (length - 1)) / 2 << "\n";
    cout << "Count of swap: " << count_swap << "\n";
    cout << "Count if check: " << (length * (length - 1)) / 2 << "\n";
    cout << "Time: " << duration.count() << "\n";
}

void BubbleSort(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (mass[j] < mass[j + 1])
            {
                int temp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = temp;
            }
        }
    }
}

void GenerateMass(vector<int>& arr, int n)
{
    arr = vector<int>(n);
    for (int i = 0; i < n; i++)
    {
        arr[i] = 1 + rand() % (n - 1);
    }
}

int main()
{   
    srand(time(0));
    vector<int> arr = { -9, 11, 30, -3, 4, 22, 56, -14, 43, 26, 0, 22, -16,  57 };
    BubbleSort(arr);
    for (int i : arr)
        cout << i << " ";
}


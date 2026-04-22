#include <iostream>
#include <vector>
#include <chrono>
using namespace std;

template <typename T>
void Print(vector<T>& ar)
{
    for (int i : ar)
    {
        cout << i << " ";
    }
    cout << "\n";
}

template<typename T>
void InsertionSort(vector<T>& v)
{
    auto start = chrono::high_resolution_clock::now();
    long long comparisons = 0; 
    long long shifts = 0;  
    long long iters = 0;

    for (int i = 1; i < v.size(); i++)
    {
        T k = v[i];
        int j = i - 1;
        while (j >= 0) {
            comparisons++; 
            if (v[j] > k) {
                v[j + 1] = v[j];
                shifts++;  
                j--;
            }
            else {
                break; 
            }
            Print(v);
            iters++;
        }
        v[j + 1] = k;
    }

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double, milli>duration = end - start;
    int length = v.size();
    cout << "Iterations: " << iters << "\n";
    cout << "Count of shifts: " << shifts << "\n";
    cout << "Count if check: " << comparisons << "\n";
    cout << "Time: " << duration.count() << "\n";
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
    InsertionSort(arr);
    
    for (int i : arr)
        cout << i << " ";
}

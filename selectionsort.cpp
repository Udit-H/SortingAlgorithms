#include<iostream>
#include<vector>
using namespace std;

void selectionSort(vector<int> &arr) {
    int n = arr.size();

    for (int i = 0; i < n-1;i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j; 
            }
        }
        swap(arr[i], arr[min_idx]);
    }
}

int main()
{
    vector<int> arr;
    int n, temp;
    cout << "Enter the size of array : ";
    cin >> n;
    cout << "Enter the elements of the array : ";
    for (int i = 0; i < n; i++)
    {
        cin >> temp;
        arr.push_back(temp);
    }
    selectionSort(arr);
    cout << "Array after sorting : ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && key < arr[j])
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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
    insertionSort(arr);
    cout << "Array after sorting : ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
    return 0;
}
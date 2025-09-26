#include <iostream>
#include<vector>
using namespace std;

void bubbleSort(vector<int> &arr) {
    int n = arr.size();
    bool isSwapped;

    for (int i = 0; i < n-1; i++) {
        isSwapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                isSwapped = true;
            }
        }
        if (!isSwapped)
            break;
    }
}

int main()
{
    vector<int> arr;
    int n, temp;
    cout<<"Enter the size of array : ";
    cin>>n;
    cout<<"Enter the elements of the array : ";
    for(int i=0;i<n;i++)
    {
        cin>>temp;
        arr.push_back(temp);
    }
    bubbleSort(arr);
    cout<<"Array after sorting : ";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<"\t";
    return 0;
}
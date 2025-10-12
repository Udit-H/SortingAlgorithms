#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int> &arr,int st, int end)
{
    int pivot = arr[end], idx = st-1;
    for(int j=st;j<end;j++)
    {
        if(arr[j]<=pivot)
        {
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
    idx++;
    swap(arr[idx],arr[end]);
    return idx;
}

void quickSort(vector<int> &arr, int st, int end)
{
    if(st<end)
    {
        int pvtIdx = partition(arr,st,end);
        quickSort(arr,st,pvtIdx-1); //LEFT
        quickSort(arr,pvtIdx+1,end); //RIGHT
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
    quickSort(arr,0,n-1);
    cout<<"Array after sorting : ";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<"\t";
    return 0;
}
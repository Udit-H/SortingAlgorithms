#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &arr,int st,int mid,int end);
void mergeSort(vector<int> &arr,int st,int end);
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
    mergeSort(arr,0,n-1);
    cout<<"Array after sorting : ";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<"\t";
    return 0;
}

void mergeSort(vector<int> &arr,int st,int end)
{
    if(st<end)
    {
        int mid = st + (end-st)/2;
        mergeSort(arr,st,mid); //LEFT
        mergeSort(arr,mid+1,end); //RIGHT
        merge(arr,st,mid,end);
    }
}

void merge(vector<int> &arr, int st, int mid, int end)
{
    vector<int> temp;
    int i=st, j=mid+1;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<=mid)
    {
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=end)
    {
        temp.push_back(arr[j]);
        j++;
    }

    for(int idx=0;idx<temp.size();idx++)
    arr[idx+st] = temp[idx];
}
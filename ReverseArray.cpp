#include<bits/stdc++.h>
using namespace std;

void reversearry(int arr[], int i, int r)
{
    if(i>=r)
    {
        return;
    }

    else
    {
        swap(arr[i], arr[r]);
        reversearry(arr,i+1,r-1);
    }
}

int main()
{
    int n;
    cin >> n ; 
    cout<<"Enter the number of array ";
    int arr[n];
    for(int i =0 ; i<n; i++)
    {
        cin >>arr[i];
    }

    reversearry(arr , 0 , n-1);

    cout<< " Reversed array :"<<endl;
    for(int i =0 ; i< n ; i++)
    {
        cout<<arr[i] << " ";
    }
    return 0;
}
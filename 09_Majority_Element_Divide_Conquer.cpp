// Q9. Find majority element using Divide and Conquer and compare with counting.

#include<iostream>
#include<vector>

using namespace std;

int countel(vector<int>&arr,int start,int end,int el){
    int count = 0;
    for(int i=start; i<=end; i++){
        if(arr[i] == el){
            count++;
        }
    }
    return count;
}

int FindMajor(vector<int>&arr,int low,int high){
    if(low == high){
        return arr[low];
    }

    int mid = low + (high-low)/2;

    int leftmajor = FindMajor(arr,low,mid);
    int rightmajor = FindMajor(arr,mid+1,high);

    if(leftmajor == rightmajor){
        return leftmajor;
    }

    int leftcount = countel(arr,low,high,leftmajor);
    int rightcount = countel(arr,low,high,rightmajor);

    if(leftcount > rightcount){
        return leftmajor;
    }
    else{
        return rightmajor;
    }
}

int main(){
    int n;

    cout<<"Enter size: ";
    cin>>n;

    if(n<=0){
        return 0;
    }

    vector<int>arr(n);

    cout<<"Enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    // Divide and Conquer
    int major = FindMajor(arr,0,n-1);

    int count = 0;
    for(int i=0; i<n; i++){
        if(arr[i] == major){
            count++;
        }
    }

    if(count > n/2){
        cout<<"\nMajority element (D&C): "<<major;
    }
    else{
        cout<<"\nNo majority element";
    }

    // Counting Approach
    vector<int>freq(n,0);

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(arr[i] == arr[j]){
                freq[i]++;
            }
        }
    }

    cout<<"\nCounting approach: ";

    bool found = false;

    for(int i=0; i<n; i++){
        if(freq[i] > n/2){
            cout<<arr[i];
            found = true;
            break;
        }
    }

    if(!found){
        cout<<"No majority element";
    }

    cout<<"\nD&C Time Complexity: O(n log n)";
    cout<<"\nCounting Time Complexity: O(n^2)";
    cout<<"\nD&C Space Complexity: O(log n)";
    cout<<"\nCounting Space Complexity: O(n)";

    return 0;
}
// Q10. Find maximum and minimum simultaneously using Divide and Conquer.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int comps = 0;

void FindMaxMin(vector<int>&arr,int low,int high,int &minVal,int &maxVal){

    // Base case: single element
    if(low == high){
        minVal = arr[low];
        maxVal = arr[low];
        return;
    }

    // Base case: two elements
    if(low + 1 == high){
        comps++;
        minVal = min(arr[low],arr[high]);
        maxVal = max(arr[low],arr[high]);
        return;
    }

    // Divide array into two halves
    int mid = low + (high-low)/2;

    int leftMax,leftMin,rightMax,rightMin;

    // Find min and max in left half
    FindMaxMin(arr,low,mid,leftMin,leftMax);

    // Find min and max in right half
    FindMaxMin(arr,mid+1,high,rightMin,rightMax);

    // Combine maximum values of both halves
    comps++;
    maxVal = max(leftMax,rightMax);

    // Combine minimum values of both halves
    comps++;
    minVal = min(leftMin,rightMin);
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

    int minVal,maxVal;

    // Find minimum and maximum using Divide and Conquer
    FindMaxMin(arr,0,n-1,minVal,maxVal);

    // Display results
    cout<<"\nMaximum element: "<<maxVal;
    cout<<"\nMinimum element: "<<minVal;
    cout<<"\nTotal comparisons: "<<comps;

    // Complexity analysis
    cout<<"\nTime Complexity: O(n)";
    cout<<"\nSpace Complexity: O(log n)";

    return 0;
}
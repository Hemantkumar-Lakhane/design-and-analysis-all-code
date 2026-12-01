// Q8. Implement Merge Sort and analyze its time and space complexity.

#include<iostream>
#include<vector>

using namespace std;

int comps = 0;

void merge(vector<int>& arr, int low, int mid, int high){
    vector<int> temp(high+1, 0);

    int i = low;
    int j = mid+1;
    int k = low;

    while(i <= mid && j <= high){
        comps++;

        if(arr[i] <= arr[j]){
            temp[k] = arr[i];
            i++;
        }
        else{
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while(i <= mid){
        temp[k] = arr[i];
        k++;
        i++;
    }

    while(j <= high){
        temp[k] = arr[j];
        k++;
        j++;
    }

    for(int i = low; i <= high; i++){
        arr[i] = temp[i];
    }
}

void mergesort(vector<int>& arr, int low, int high){
    if(low < high){
        int mid = low + (high-low)/2;

        mergesort(arr, low, mid);
        mergesort(arr, mid+1, high);

        merge(arr, low, mid, high);
    }
}

int main(){
    int n;

    cout << "Enter size: ";
    cin >> n;

    if(n <= 0)
        return 0;

    vector<int> arr(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    mergesort(arr, 0, arr.size()-1);

    cout << "Sorted array: ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }

    cout << "\nComparisons: " << comps;
    cout << "\nTime Complexity: O(n log n)";
    cout << "\nSpace Complexity: O(n)";
    cout << "\nStable: Yes";

    return 0;
}
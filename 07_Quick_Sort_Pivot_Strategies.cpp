// Q7. Implement Quick Sort with first, last, middle and random pivot strategies.

#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>

using namespace std;

int comps = 0;

int partition(vector<int>& arr, int low, int high, int pivot_idx){
    swap(arr[high], arr[pivot_idx]);

    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        comps++;

        if(arr[j] <= pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i+1], arr[high]);
    return i+1;
}

void quicksort(vector<int>& arr, int low, int high, int choice){
    if(low < high){
        int pivot_idx;

        switch(choice){
            case 1:
                pivot_idx = low;
                break;

            case 2:
                pivot_idx = high;
                break;

            case 3:
                pivot_idx = low + (high-low)/2;
                break;

            case 4:
                pivot_idx = low + rand() % (high-low+1);
                break;
        }

        int p = partition(arr, low, high, pivot_idx);

        quicksort(arr, low, p-1, choice);
        quicksort(arr, p+1, high, choice);
    }
}

void display(vector<int>& arr){
    for(int x : arr)
        cout << x << " ";
    cout << endl;
}

int main(){
    srand(time(0));

    vector<int> arr1 = {8,2,6,9,3,5};
    vector<int> arr2 = {8,2,6,9,3,5};
    vector<int> arr3 = {8,2,6,9,3,5};
    vector<int> arr4 = {8,2,6,9,3,5};

    quicksort(arr1, 0, arr1.size()-1, 1);
    cout << "First Pivot: ";
    display(arr1);
    cout << "Comparisons: " << comps << endl;

    comps = 0;
    quicksort(arr2, 0, arr2.size()-1, 2);
    cout << "Last Pivot: ";
    display(arr2);
    cout << "Comparisons: " << comps << endl;

    comps = 0;
    quicksort(arr3, 0, arr3.size()-1, 3);
    cout << "Middle Pivot: ";
    display(arr3);
    cout << "Comparisons: " << comps << endl;

    comps = 0;
    quicksort(arr4, 0, arr4.size()-1, 4);
    cout << "Random Pivot: ";
    display(arr4);
    cout << "Comparisons: " << comps << endl;

    return 0;
}
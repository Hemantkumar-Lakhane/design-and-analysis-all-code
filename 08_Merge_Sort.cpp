// Q8. Implement Merge Sort and analyze its time and space complexity.
#include <iostream>
#include <vector>
using namespace std;

int comparisons = 0;

void merge(vector<int> &arr, int start, int mid, int end) {
    vector<int> temp;
    int i = start;
    int j = mid + 1;

    // Compare elements from both halves and push the smaller one
    while (i <= mid && j <= end) {
        comparisons++;
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // Copy any remaining elements from the left half
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    // Copy any remaining elements from the right half
    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy the merged sorted elements back into the original array
    for (int k = 0; k < temp.size(); k++) {
        arr[start + k] = temp[k];
    }
}

void mergeSort(vector<int> &arr, int start, int end) {
    if (start < end) {
        int mid = start + (end - start) / 2;
        mergeSort(arr, start, mid);       // Sort left half
        mergeSort(arr, mid + 1, end);     // Sort right half
        merge(arr, start, mid, end);      // Merge both halves
    }
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    if (n <= 0) return 0;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    mergeSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\nMerge comparisons: " << comparisons;
    cout << "\nBest/Average/Worst time: O(n log n), Auxiliary space: O(n), Stable: Yes.\n";

    return 0;
}

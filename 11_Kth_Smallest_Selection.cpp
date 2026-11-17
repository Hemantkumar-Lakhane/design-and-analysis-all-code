// Q11. Find kth smallest element using Divide and Conquer (Quickselect).
#include <iostream>
#include <vector>
using namespace std;

int comparisons = 0;

// Partition function (same as Quick Sort)
int partition(vector<int> &arr, int start, int end) {
    int pivot = arr[end]; // Choose last element as pivot
    int i = start - 1;

    for (int j = start; j < end; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[end]);
    return i + 1; // Final sorted index of the pivot
}

// Quickselect function: only recurses into the half that contains index (k - 1)
int quickSelect(vector<int> &arr, int start, int end, int k) {
    if (start <= end) {
        int p = partition(arr, start, end);

        // If pivot index matches (k - 1), we found the kth smallest element
        if (p == k - 1) {
            return arr[p];
        }
        // If pivot index is greater, search only in the left subarray
        else if (p > k - 1) {
            return quickSelect(arr, start, p - 1, k);
        }
        // If pivot index is smaller, search only in the right subarray
        else {
            return quickSelect(arr, p + 1, end, k);
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    if (n <= 0) {
        cout << "Empty array.\n";
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter k (1 to " << n << "): ";
    cin >> k;

    if (k < 1 || k > n) {
        cout << "Invalid value of k.\n";
        return 0;
    }

    int ans = quickSelect(arr, 0, n - 1, k);

    cout << k << "th smallest element: " << ans << "\n";
    cout << "Comparisons: " << comparisons << "\n";
    cout << "Average time: O(n), Worst time: O(n^2), Auxiliary space: O(log n) recursion stack.\n";

    return 0;
}

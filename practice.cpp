// Q10. Find maximum and minimum simultaneously using Divide and Conquer.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int comparisons = 0;

void findMaxMin(vector<int> &arr, int start, int end, int &maxVal, int &minVal) {
    // Base Case 1: Only one element in the subarray
    if (start == end) {
        maxVal = arr[start];
        minVal = arr[start];
        return;
    }

    // Base Case 2: Two elements in the subarray (requires 1 comparison)
    if (end == start + 1) {
        comparisons++;
        minVal = min(arr[start], arr[end]);
        maxVal = max(arr[start], arr[end]);
        return;
    }

    // Divide: Split the array into two halves
    int mid = start + (end - start) / 2;
    int leftMax, leftMin, rightMax, rightMin;

    // Recursively find max and min in left and right halves
    findMaxMin(arr, start, mid, leftMax, leftMin);
    findMaxMin(arr, mid + 1, end, rightMax, rightMin);

    // Conquer: Compare maximums of both halves (1 comparison)
    comparisons++;
    if (leftMax > rightMax) {
        maxVal = leftMax;
    } else {
        maxVal = rightMax;
    }

    // Conquer: Compare minimums of both halves (1 comparison)
    comparisons++;
    if (leftMin < rightMin) {
        minVal = leftMin;
    } else {
        minVal = rightMin;
    }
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

    int maxVal, minVal;
    findMaxMin(arr, 0, n - 1, maxVal, minVal);

    // Print results and DAA complexity summary
    cout << "Maximum element: " << maxVal << "\n";
    cout << "Minimum element: " << minVal << "\n";
    cout << "Total comparisons: " << comparisons << "\n";
    cout << "D&C comparisons: ~3n/2 - 2 (better than linear 2n - 2); Time: O(n), Space: O(log n).\n";

    return 0;
}

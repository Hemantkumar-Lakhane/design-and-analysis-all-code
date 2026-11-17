// Q9. Find majority element using Divide and Conquer and compare with counting.
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int findCandidate(vector<int> &arr, int start, int end) {
    if (start == end) {
        return arr[start];
    }

    int mid = start + (end - start) / 2;
    int leftCand = findCandidate(arr, start, mid);
    int rightCand = findCandidate(arr, mid + 1, end);

    if (leftCand == rightCand) {
        return leftCand;
    }

    int countLeft = 0;
    int countRight = 0;
    for (int i = start; i <= end; i++) {
        if (arr[i] == leftCand) {
            countLeft++;
        }
        if (arr[i] == rightCand) {
            countRight++;
        }
    }

    if (countLeft > countRight) {
        return leftCand;
    } else {
        return rightCand;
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

    // Step 1: Divide and Conquer Approach
    int cand = findCandidate(arr, 0, n - 1);
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == cand) {
            count++;
        }
    }

    if (count > n / 2) {
        cout << "Majority element (D&C): " << cand << "\n";
    } else {
        cout << "No majority element.\n";
    }

    // Step 2: Counting (Hash Map) Approach
    unordered_map<int, int> freq;
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    cout << "Counting approach: ";
    bool found = false;
    for (auto &pair : freq) {
        if (pair.second > n / 2) {
            cout << pair.first;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No majority element";
    }

    cout << "\nD&C time O(n log n) in this implementation; counting average O(n), extra space O(n).\n";
    return 0;
}

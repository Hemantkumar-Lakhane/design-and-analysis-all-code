// Q7. Implement Quick Sort with first, last, middle and random pivot strategies.
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int comps = 0;

int selectPivot(int start, int end, int choice) {
    if (choice == 1) {
        return start;                              // First element
    } else if (choice == 2) {
        return end;                                // Last element
    } else if (choice == 3) {
        return start + (end - start) / 2;          // Middle element
    } else {
        return start + rand() % (end - start + 1); // Random element
    }
}

int partitionAT(vector<int> &arr, int start, int end, int p) {
    swap(arr[end], arr[p]);
    int pivot = arr[end];
    int i = start - 1;

    for (int j = start; j < end; j++) { // Fixed: start from 'start', not 0
        comps++;
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[end]);
    return i + 1;
}

void quicksort(vector<int> &arr, int start, int end, int choice) {
    if (start < end) {
        int p = selectPivot(start, end, choice);
        int q = partitionAT(arr, start, end, p);
        quicksort(arr, start, q - 1, choice);
        quicksort(arr, q + 1, end, choice);
    }
}

int main() {
    srand(time(0));

    int n;
    cout << "Enter size: ";
    cin >> n;
    if (n <= 0) return 0;

    vector<int> orig(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> orig[i];
    }

    int choice;
    do {
        cout << "\n--- PIVOT STRATEGY MENU ---\n";
        cout << "1. First Element Pivot\n";
        cout << "2. Last Element Pivot\n";
        cout << "3. Middle Element Pivot\n";
        cout << "4. Random Element Pivot\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            vector<int> arr = orig; // Fresh copy for each choice
            comps = 0;
            quicksort(arr, 0, arr.size() - 1, choice);

            cout << "Sorted array: ";
            for (int i = 0; i < arr.size(); i++) {
                cout << arr[i] << " ";
            }
            cout << "\nComparisons: " << comps << "\n";
        } else if (choice != 5) {
            cout << "Invalid choice.\n";
        }
    } while (choice != 5); 

    cout << "Expected/average: O(n log n); worst: O(n^2). Results depend on input and pivot choices.\n";
    return 0;
}

// Q12. Implement Fibonacci using recursion and Dynamic Programming; compare time and space.
#include <iostream>
#include <vector>
using namespace std;

long long recCalls = 0;
long long dpSteps = 0;

// 1. Plain Recursive Approach (Exponential Time)
long long fibRecursive(int n) {
    recCalls++;
    if (n <= 1) {
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// 2. Dynamic Programming - Tabulation / Bottom-Up (Linear Time)
long long fibDP(int n) {
    if (n <= 1) {
        dpSteps++;
        return n;
    }

    vector<long long> dp(n + 1);
    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dpSteps++;
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}

int main() {
    int n;
    cout << "Enter n (0 to 40 recommended): ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input.\n";
        return 0;
    }

    long long ansRec = fibRecursive(n);
    long long ansDP = fibDP(n);

    cout << "Recursive Fibonacci(" << n << "): " << ansRec << " | Function calls: " << recCalls << "\n";
    cout << "DP Fibonacci(" << n << "):        " << ansDP << " | Loop steps:     " << dpSteps << "\n";
    cout << "Recursion: Time O(2^n), Space O(n) stack | DP: Time O(n), Space O(n) table.\n";

    return 0;
}

// Q12. Implement Fibonacci using recursion and Dynamic Programming; compare time and space.

#include<iostream>
#include<vector>

using namespace std;

int recCalls = 0;
int dpSteps = 0;

// Recursive Fibonacci
int FibRecursion(int n){
    recCalls++;

    // Base cases
    if(n<=1){
        return n;
    }

    // Recursive calls
    return FibRecursion(n-1) + FibRecursion(n-2);
}

// Fibonacci using Dynamic Programming
int Fibdp(int n){

    // Handle base cases
    if(n<=1){
        dpSteps++;
        return n;
    }

    // Create DP table
    vector<int>fib(n+1,0);

    fib[0] = 0;
    fib[1] = 1;

    // Calculate Fibonacci values using previous results
    for(int i=2; i<=n; i++){
        dpSteps++;
        fib[i] = fib[i-1] + fib[i-2];
    }

    return fib[n];
}

int main(){
    int n;

    cout<<"Enter n: ";
    cin>>n;

    if(n<0){
        cout<<"Invalid input";
        return 0;
    }

    // Calculate using recursion
    int ansRec = FibRecursion(n);

    // Calculate using DP
    int ansDP = Fibdp(n);

    // Display results
    cout<<"\nRecursive Fibonacci: "<<ansRec;
    cout<<"\nRecursive function calls: "<<recCalls;

    cout<<"\nDP Fibonacci: "<<ansDP;
    cout<<"\nDP steps: "<<dpSteps;

    // Complexity analysis
    cout<<"\nRecursive Time Complexity: O(2^n)";
    cout<<"\nRecursive Space Complexity: O(n)";

    cout<<"\nDP Time Complexity: O(n)";
    cout<<"\nDP Space Complexity: O(n)";

    return 0;
}
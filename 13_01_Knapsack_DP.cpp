// Q13. Solve 0/1 Knapsack using DP and display selected items.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    int n;
    cout<<"Enter number of items: ";
    cin>>n;

    cout<<"Enter knapsack capacity: ";
    int capacity;
    cin>>capacity;

    if(n<=0 || capacity<0){
        cout<<"Invalid input";
        return 0;
    }

    // Store weights and profits using 1-based indexing
    vector<int>wt(n+1,0);
    vector<int>profit(n+1,0);

    cout<<"Enter weights: ";
    for(int i=1; i<=n; i++){
        cin>>wt[i];
    }

    cout<<"Enter profits: ";
    for(int i=1; i<=n; i++){
        cin>>profit[i];
    }

    // Create DP table
    vector<vector<int>>dp(n+1,vector<int>(capacity+1,0));

    // Fill the DP table
    for(int i=1; i<=n; i++){
        for(int w=0; w<=capacity; w++){

            // If item weight is greater than current capacity
            if(wt[i] > w){
                dp[i][w] = dp[i-1][w];
            }
            else{
                // Include or exclude current item
                dp[i][w] = max(dp[i-1][w],profit[i]+dp[i-1][w-wt[i]]);
            }
        }
    }

    // Display maximum profit
    cout<<"\nMaximum profit: "<<dp[n][capacity];

    // Backtrack to find selected items
    int w = capacity;
    vector<int>selected;

    for(int i=n; i>0; i--){
        if(dp[i][w] != dp[i-1][w]){
            selected.push_back(i);
            w = w-wt[i];
        }
    }

    // Display selected items in ascending order
    cout<<"\nSelected items: ";
    for(int i=selected.size()-1; i>=0; i--){
        cout<<selected[i]<<" ";
    }

    // Display complexity
    cout<<"\nTime Complexity: O(nW)";
    cout<<"\nSpace Complexity: O(nW)";

    return 0;
}
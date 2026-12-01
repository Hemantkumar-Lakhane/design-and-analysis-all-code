// Q14. Solve 0/1 Knapsack for multiple test cases and compare capacities.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

// Function to solve Knapsack for a given capacity
int knapsack(int W,vector<int>&wt,vector<int>&val,int n){

    // Create DP table
    vector<vector<int>>dp(n+1,vector<int>(W+1,0));

    // Fill the DP table
    for(int i=1; i<=n; i++){
        for(int w=0; w<=W; w++){

            // If item weight is greater than current capacity
            if(wt[i-1] > w){
                dp[i][w] = dp[i-1][w];
            }
            else{
                // Include or exclude current item
                dp[i][w] = max(dp[i-1][w],val[i-1]+dp[i-1][w-wt[i-1]]);
            }
        }
    }

    return dp[n][W];
}

int main(){
    int t;
    cout<<"Enter number of test cases: ";
    cin>>t;

    if(t<=0){
        cout<<"Invalid input";
        return 0;
    }

    // Process multiple test cases
    for(int tc=1; tc<=t; tc++){

        int n,W;
        cout<<"\nEnter number of items and capacity: ";
        cin>>n>>W;

        if(n<=0 || W<0){
            cout<<"Invalid input";
            continue;
        }

        // Store weights and values
        vector<int>wt(n),val(n);

        cout<<"Enter weights: ";
        for(int i=0; i<n; i++){
            cin>>wt[i];
        }

        cout<<"Enter values: ";
        for(int i=0; i<n; i++){
            cin>>val[i];
        }

        // Calculate maximum profit
        int result = knapsack(W,wt,val,n);

        cout<<"Maximum profit: "<<result;
    }

    // Display complexity
    cout<<"\nTime Complexity per test case: O(nW)";
    cout<<"\nSpace Complexity per test case: O(nW)";

    return 0;
}
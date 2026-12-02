// Q25. Solve Subset Sum using Dynamic Programming.

#include<bits/stdc++.h>
using namespace std;

// Check whether subset with target sum exists
bool subsetSum(vector<int>& arr, int target){

    int n = arr.size();

    vector<vector<bool>> dp(n+1,vector<bool>(target+1,false));

    for(int i=0; i<=n; i++){
        dp[i][0] = true;
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=target; j++){

            if(arr[i-1] <= j){
                dp[i][j] = dp[i-1][j] || dp[i-1][j-arr[i-1]];
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    return dp[n][target];
}

int main(){

    vector<int> arr = {3, 4, 5, 2};
    int target = 9;

    if(subsetSum(arr,target)){
        cout<<"Subset exists.";
    }
    else{
        cout<<"Subset does not exist.";
    }

    cout<<"\nTime Complexity: O(n * target)";
    cout<<"\nSpace Complexity: O(n * target)";

    return 0;
}

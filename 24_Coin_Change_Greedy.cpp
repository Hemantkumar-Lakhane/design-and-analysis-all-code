// Q24. Solve Coin Change using Greedy to find minimum number of coins

#include<bits/stdc++.h>
using namespace std;

// Find minimum number of coins
int minCoins(vector<int>& coins, int amount){

    sort(coins.rbegin(),coins.rend());

    int totalCoins = 0;

    for(int coin : coins){

        int take = amount / coin;

        totalCoins += take;
        amount %= coin;
    }

    if(amount == 0) return totalCoins;
    else return -1;
}

int main(){

    vector<int> coins = {1, 2, 5, 10, 20, 50, 100, 500};
    int amount = 93;

    int result = minCoins(coins,amount);

    if(result == -1){
        cout<<"Amount cannot be formed.";
    }
    else{
        cout<<"Minimum coins needed: "<<result;
    }

    cout<<"\nTime Complexity: O(n log n)";
    cout<<"\nSpace Complexity: O(1) auxiliary";

    return 0;
}

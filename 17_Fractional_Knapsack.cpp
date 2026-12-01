// Q17. Solve Fractional Knapsack using Greedy and compare conceptually with 0/1 Knapsack.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Item{
    int wt;
    int profit;
    double ratio;
};

// Sort items in descending order of ratio
bool compare(Item a,Item b){
    return a.ratio > b.ratio;
}

int main(){
    int n;
    cout<<"\nEnter number of items: ";
    cin>>n;

    if(n<=0){
        cout<<"Enter valid number of items\n";
        return 0;
    }

    int capacity;
    cout<<"\nEnter knapsack capacity: ";
    cin>>capacity;

    if(capacity<0){
        cout<<"Invalid capacity\n";
        return 0;
    }

    // Store item details
    vector<Item>items(n);

    cout<<"\nEnter weights: ";
    for(int i=0; i<n; i++){
        cin>>items[i].wt;
    }

    cout<<"\nEnter profits: ";
    for(int i=0; i<n; i++){
        cin>>items[i].profit;
    }

    // Calculate profit-to-weight ratio
    for(int i=0; i<n; i++){
        if(items[i].wt<=0){
            cout<<"Invalid weight\n";
            return 0;
        }

        items[i].ratio = (double)items[i].profit/items[i].wt;
    }

    // Sort items based on ratio
    sort(items.begin(),items.end(),compare);

    double totalProfit = 0;
    int remain_capacity = capacity;

    // Select items greedily
    for(int i=0; i<n; i++){

        if(items[i].wt <= remain_capacity){
            // Take the whole item
            totalProfit += items[i].profit;
            remain_capacity -= items[i].wt;
        }
        else{
            // Take fraction of the item
            totalProfit += items[i].ratio*remain_capacity;
            remain_capacity = 0;
            break;
        }
    }

    // Display maximum profit
    cout<<"\nMaximum profit: "<<totalProfit;

    // Display complexity
    cout<<"\nTime Complexity: O(n log n)";
    cout<<"\nSpace Complexity: O(n)";

    return 0;
}
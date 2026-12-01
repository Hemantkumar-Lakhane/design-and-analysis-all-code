// Q18. Implement Job Sequencing with Deadlines to maximize total profit.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Job{
    int id;
    int deadline;
    int profit;
};

// Sort jobs in descending order of profit
bool compare(Job a,Job b){
    return a.profit > b.profit;
}

int main(){
    int n;
    cout<<"Enter number of jobs: ";
    cin>>n;

    if(n<=0){
        cout<<"Invalid number of jobs";
        return 0;
    }

    // Store job details
    vector<Job>jobs(n);

    cout<<"\nEnter deadlines: ";
    for(int i=0; i<n; i++){
        cin>>jobs[i].deadline;
        jobs[i].id = i+1;
    }

    cout<<"\nEnter profits: ";
    for(int i=0; i<n; i++){
        cin>>jobs[i].profit;
    }

    // Sort jobs based on profit
    sort(jobs.begin(),jobs.end(),compare);

    // Find maximum deadline
    int maxDeadline = 0;
    for(int i=0; i<n; i++){
        maxDeadline = max(maxDeadline,jobs[i].deadline);
    }

    // Create slots
    vector<int>slot(maxDeadline+1,-1);

    int totalProfit = 0;
    int count = 0;

    // Schedule jobs
    for(int i=0; i<n; i++){

        // Find the latest available slot
        for(int j=jobs[i].deadline; j>=1; j--){
            if(slot[j] == -1){
                slot[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                count++;
                break;
            }
        }
    }

    // Display scheduled jobs
    cout<<"\nSelected jobs: ";
    for(int i=1; i<=maxDeadline; i++){
        if(slot[i] != -1){
            cout<<"J"<<slot[i]<<" ";
        }
    }

    // Display maximum profit
    cout<<"\nTotal jobs scheduled: "<<count;
    cout<<"\nMaximum profit: "<<totalProfit;

    // Display complexity
    cout<<"\nTime Complexity: O(n*d)";
    cout<<"\nSpace Complexity: O(d)";

    return 0;
}

#include<bits/stdc++.h>
using namespace std;

int solutionCount = 0;

bool isSafe(vector<vector<int>>& board,int row,int col,int n){

    // Upper column
    for(int i=0; i<row; i++){
        if(board[i][col]==1) return false;
    }

    // Upper left diagonal
    for(int i=row-1,j=col-1; i>=0 && j>=0; i--,j--){
        if(board[i][j]==1) return false;
    }

    // Upper right diagonal
    for(int i=row-1,j=col+1; i>=0 && j<n; i--,j++){
        if(board[i][j]==1) return false;
    }

    return true;
}

void solve(vector<vector<int>>& board,int row,int n){

    // Base condition
    if(row == n){
        solutionCount++;

        cout<<"\nSolution "<<solutionCount<<":\n";

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == 1) cout<<"Q ";
                else cout<<". ";
            }
            cout<<"\n";
        }
        return;
    }

    // Try placing queen in each column
    for(int col=0; col<n; col++){

        if(isSafe(board,row,col,n)){
            board[row][col] = 1;

            solve(board,row+1,n);

            // Backtrack
            board[row][col] = 0;
        }
    }
}

int main(){

    int n;
    cout<<"Enter value of n: ";
    cin>>n;

    if(n<=0){
        cout<<"Invalid input.";
        return 0;
    }

    vector<vector<int>> board(n,vector<int>(n,0));

    solve(board,0,n);

    if(solutionCount == 0){
        cout<<"\nNo solution exists.";
    }
    else{
        cout<<"\nTotal solutions: "<<solutionCount;
    }

    cout<<"\nTime Complexity: O(N!)";
    cout<<"\nSpace Complexity: O(N^2)";

    return 0;
}

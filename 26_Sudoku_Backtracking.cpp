// Q26. Solve Sudoku using Backtracking and display the completed grid.

#include<bits/stdc++.h>
using namespace std;

bool solved = false;

// Check whether number can be placed
bool isSafe(vector<vector<int>>& grid,int row,int col,int num){

    // Check row and column
    for(int i=0; i<9; i++){

        if(grid[row][i] == num) return false;

        if(grid[i][col] == num) return false;
    }

    // Check 3x3 box
    int rowStart = (row/3)*3;
    int colStart = (col/3)*3;

    for(int i=rowStart; i<rowStart+3; i++){
        for(int j=colStart; j<colStart+3; j++){

            if(grid[i][j] == num)
                return false;
        }
    }

    return true;
}

// Solve Sudoku using Backtracking
void solveSudoku(vector<vector<int>>& grid){

    if(solved) return;

    // Find empty cell
    for(int row=0; row<9; row++){
        for(int col=0; col<9; col++){

            if(grid[row][col] == 0){

                // Try numbers from 1 to 9
                for(int num=1; num<=9; num++){

                    if(isSafe(grid,row,col,num)){

                        grid[row][col] = num;

                        solveSudoku(grid);

                        if(solved) return;

                        // Backtrack
                        grid[row][col] = 0;
                    }
                }

                return;
            }
        }
    }

    // Base condition
    solved = true;
}

int main(){

    vector<vector<int>> grid = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    solveSudoku(grid);

    if(solved){

        cout<<"Completed Sudoku:\n";

        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                cout<<grid[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"No solution exists.";
    }

    cout<<"\nTime Complexity: O(9^m)";
    cout<<"\nSpace Complexity: O(m)";

    return 0;
}
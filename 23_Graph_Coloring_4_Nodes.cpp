
#include<bits/stdc++.h>
using namespace std;

#define N 4
int solutionCount = 0;

// Check whether color can be assigned
bool isSafe(int v,vector<vector<int>>& g,vector<int>& color,int c){

    for(int i=0; i<N; i++){
        if(g[v][i] == 1 && color[i] == c){
            return false;
        }
    }

    return true;
}

// Solve graph coloring
void solve(vector<vector<int>>& g,int m,vector<int>& color,int v){

    // Base condition
    if(v == N){
        solutionCount++;

        cout<<"\nColoring "<<solutionCount<<":\n";

        for(int i=0; i<N; i++){
            cout<<"Node "<<i+1<<" -> Color "<<color[i]<<endl;
        }

        return;
    }

    // Try different colors
    for(int c=1; c<=m; c++){

        if(isSafe(v,g,color,c)){

            color[v] = c;

            solve(g,m,color,v+1);

            // Backtrack
            color[v] = 0;
        }
    }
}

int main(){

    vector<vector<int>> g = {
        {0,1,1,1},
        {1,0,1,0},
        {1,1,0,1},
        {1,0,1,0}
    };

    vector<int> color(N,0);
    int m = 3;

    solve(g,m,color,0);

    if(solutionCount == 0){
        cout<<"\nNo valid coloring exists.";
    }
    else{
        cout<<"\nTotal valid colorings: "<<solutionCount;
    }

    cout<<"\nTime Complexity: O(m^N)";
    cout<<"\nSpace Complexity: O(N^2)";

    return 0;
}

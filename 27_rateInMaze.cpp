#include<iostream>
#include<vector>

using namespace std;


    void solve(vector<vector<int>>& maze, int row, int col, vector<string>& ans, string path, int n) {

        if(row < 0 || col < 0 || row >= n || col >= n || maze[row][col] == 0 || maze[row][col] == -1){
            return;
        }
       
        if((row == n-1) && (col == n-1)){
            ans.push_back(path);
            return;
        }

        maze[row][col] = -1;
        
        solve(maze,row+1,col,ans,path+"D",n);
        solve(maze,row-1,col,ans,path+"U",n);
        solve(maze,row,col+1,ans,path+"R",n);
        solve(maze,row,col-1,ans,path+"L",n);
        
        maze[row][col] = 1;
    }

    vector<string> findPath(vector<vector<int>>& maze) {
        int n = maze.size();
        vector<string> ans;
        string path ="";
        solve(maze,0,0,ans,path,n);
        return ans;
    }

int main(){

    vector<vector<int>> maze = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};

    vector<string> ans = findPath(maze);

    for(string path : ans){
        cout<<path<<endl;
    }

    return 0;
}
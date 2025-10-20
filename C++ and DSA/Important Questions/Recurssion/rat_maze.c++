#include <bits/stdc++.h>
bool isSafe(int x,int y,int n,vector < vector < int >> visted,vector < vector < int >> &m ){
    if((x>=0 && x<n) && (y>=0 && y<n) && visited[x][y]==0 && m[x][y]==1){
        return true;
    }
    else{
        return false;
    }
}

void solve(vector < vector < int >> & arr,int n,vector<string>&ans,int x,int y,vector < vector < int >> visited,string path){
    //BAse Case
    if(x==n-1&&y==n-1){
        ans.push_back(path);
        return;
    }
    visted[x][y]=1;
    //4 Choice=D,L,R,U.
    //Down
    int newx=x+1;
    int newy=y;
    if(isSafe(newx,newy,n,visted,m)){
        path.push_back('D');
        solve(m,n,ans,newx,newy,visited,path);
        path.pop_back();
    }
    //Left
    newx=x;
    newy=y-1;
    if(isSafe(newx,newy,n,visted,m)){
        path.push_back('L');
        solve(m,n,ans,newx,newy,visited,path);
        path.pop_back();
    }
    //Right
    newx=x;
    newy=y+1;
    if(isSafe(newx,newy,n,visted,m)){
        path.push_back('R');
        solve(m,n,ans,newx,newy,visited,path);
        path.pop_back();
    }
    //Up
    newx=x-1;
    newy=y;
    if(isSafe(newx,newy,n,visted,m)){
        path.push_back('U');
        solve(m,n,ans,newx,newy,visited,path);
        path.pop_back();
    }
}
vector < string > searchMaze(vector < vector < int >> & arr, int n) {
    vector < string > ans;
    if(arr[0][0]==0){
        return ans;
    }
    int srcx=0;
    int srcy=0;
    vector < vector < int >>visited=m;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            visited[i][j]=0;
        }
    }
    string path=" ";
    solve(arr,n,srcx,srcy,visited,path);
    sort(ans.begin(),ans.end());
    return ans;
}






///Fully Correct ||



#include <bits/stdc++.h>
bool isSafe(int x,int y,int n,vector < vector < int >> visited,vector < vector < int >>& arr ){
    if((x>=0 && x<n) && (y>=0 && y<n) && visited[x][y]==0 && arr[x][y]==1){
        return true;
    }
    else{
        return false;
    }
}

void solve(vector < vector < int >>& arr,int n,vector<string>& ans,int x,int y,vector < vector < int >> visited,string path){
    //BAse Case
    if(x==n-1&&y==n-1){
        ans.push_back(path);
        return;
    }
    visited[x][y]=1;
    //4 Choice=D,L,R,U.
    //Down
    int newx=x+1;
    int newy=y;
    if(isSafe(newx,newy,n,visited,arr)){
        solve(arr, n, ans, newx, newy, visited, path + 'D');
    }
    //Left
    newx=x;
    newy=y-1;
    if(isSafe(newx,newy,n,visited,arr)){
         solve(arr, n, ans, newx, newy, visited, path + 'L');
    }
    //Right
    newx=x;
    newy=y+1;
    if(isSafe(newx,newy,n,visited,arr)){
       solve(arr, n, ans, newx, newy, visited, path + 'R');
    }
    //Up
    newx=x-1;
    newy=y;
    if(isSafe(newx,newy,n,visited,arr)){
        solve(arr, n, ans, newx, newy, visited, path + 'U');

    }

    visited[x][y]=0;
}
vector < string > searchMaze(vector < vector < int >>& arr, int n) {
    vector < string > ans;
    if(arr[0][0]==0){
        return ans;
    }
    int srcx=0;
    int srcy=0;
    vector<vector<int>> visited(n, vector<int>(n, 0));
    string path="";
    solve(arr,n,ans,srcx,srcy,visited,path);
    sort(ans.begin(),ans.end());
    return ans;
}






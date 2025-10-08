// GFG

// Rat in a Maze Problem - I
// Difficulty: MediumAccuracy: 35.75%Submissions: 373K+Points: 4Average Time: 25m
// Consider a rat placed at position (0, 0) in an n x n square matrix mat[][]. The rat's goal is to reach the destination at position (n-1, n-1). The rat can move in four possible directions: 'U'(up), 'D'(down), 'L' (left), 'R' (right).

// The matrix contains only two possible values:

// 0: A blocked cell through which the rat cannot travel.
// 1: A free cell that the rat can pass through.
// Your task is to find all possible paths the rat can take to reach the destination, starting from (0, 0) and ending at (n-1, n-1), under the condition that the rat cannot revisit any cell along the same path. Furthermore, the rat can only move to adjacent cells that are within the bounds of the matrix and not blocked.
// If no path exists, return an empty list.

// Note: Return the final result vector in lexicographically smallest order.

// Examples:

// Input: mat[][] = [[1, 0, 0, 0], [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1]]
// Output: ["DDRDRR", "DRDDRR"]
// Explanation: The rat can reach the destination at (3, 3) from (0, 0) by two paths - DRDDRR and DDRDRR, when printed in sorted order we get DDRDRR DRDDRR.
// Input: mat[][] = [[1, 0], [1, 0]]
// Output: []
// Explanation: No path exists as the destination cell is blocked.
// Input: mat = [[1, 1, 1], [1, 0, 1], [1, 1, 1]]
// Output: ["DDRR", "RRDD"]
// Explanation: The rat has two possible paths to reach the destination: 1. "DDRR" 2. "RRDD", These are returned in lexicographically sorted order.
// Constraints:
// 2 ≤ mat.size() ≤ 5
// 0 ≤ mat[i][j] ≤ 1

//SOLUTION===> include visit matrices

// #include<iostream>
// #include<vector>
// using namespace std;

// void helper(vector<vector<int>> & mat, int r,int c, string path, vector<string> & ans, vector<vector<bool>> & vis){
//     //Base Case
//     int n = mat.size();
//     if(r<0 || c<0 || r>=n || c>=n || mat[r][c] == 0 || vis[r][c] == true){
//         return;
//     }

//     if(r == n-1 && c == n-1){//final ans
//         ans.push_back(path);
//         return;
//     }

//     vis[r][c] = true;

// //DIRECTION MOVE
//     helper(mat, r+1, c, path+"D", ans, vis);//Down
//     helper(mat, r-1, c, path+"U", ans, vis);//Up
//     helper(mat, r, c-1, path+"L", ans, vis);//Left
//     helper(mat, r, c+1, path+"R", ans, vis);//Right

//     vis[r][c] = false;//backtracking
// }


// //complete this function
// vector<string> findPath(vector<vector<int>> & mat){
//     int n = mat.size();

//     vector<string> ans;
//     string path = "";
//     vector<vector<bool>> vis(n, vector<bool>(n,false));

//     helper(mat, 0 , 0, path, ans, vis);

//     return ans;

// }

// int main(){
//     vector<vector<int>> mat = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};

//     vector<string> ans = findPath(mat);
//     for(string path : ans){
//         cout<< path <<endl;
//     }
// return 0;
// }

// SOLUTION 2 ===> without include visit matrices

// #include<iostream>
// #include<vector>
// using namespace std;

// void helper(vector<vector<int>> & mat, int r,int c, string path, vector<string> & ans){
//     //Base Case
//     int n = mat.size();
//     if(r<0 || c<0 || r>=n || c>=n || mat[r][c] == 0 || mat[r][c] == -1){
//         return;
//     }

//     if(r == n-1 && c == n-1){//final ans
//         ans.push_back(path);
//         return;
//     }

//     mat[r][c] = -1;//visit

// //DIRECTION MOVE
//     helper(mat, r+1, c, path+"D", ans);//Down
//     helper(mat, r-1, c, path+"U", ans);//Up
//     helper(mat, r, c-1, path+"L", ans);//Left
//     helper(mat, r, c+1, path+"R", ans);//Right

//     //backtrack
//     mat[r][c] = 1;//unvisit
// }


// //complete this function
// vector<string> findPath(vector<vector<int>> & mat){
//     int n = mat.size();

//     vector<string> ans;
//     string path = "";

//     helper(mat, 0 , 0, path, ans);

//     return ans;

// }

// int main(){
//     vector<vector<int>> mat = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};

//     vector<string> ans = findPath(mat);
//     for(string path : ans){
//         cout<< path <<endl;
//     }
// return 0;
// }
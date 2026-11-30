class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        // Your code goes here
       int delrow[]={-1,0,1,0};
       int delcol[]={0,1,0,-1};
        int n=grid.size();
        int m=grid[0].size();
        priority_queue<
    pair<int, pair<int,int>>,
    vector<pair<int, pair<int,int>>>,
    greater<pair<int, pair<int,int>>>> pq;
    vector<vector<int>> mat(n,vector<int>(m,INT_MAX));
    mat[0][0]=grid[0][0];
    pq.push({grid[0][0],{0,0}});
    int t=grid[0][0];
    while(!pq.empty()){
     int t=pq.top().first;
     int row=pq.top().second.first;
     int column=pq.top().second.second;
     pq.pop();
     if(t>mat[row][column]){
        continue;
    }
   for(int i=0;i<4;i++){
             int nrow=row+delrow[i];
               int ncol=column+delcol[i];
                if(nrow<n&&nrow>=0&&ncol>=0&&ncol<m){

                    int newT = max(t, grid[nrow][ncol]);

                    if(mat[nrow][ncol] > newT) {

                        mat[nrow][ncol] = newT;

                        pq.push({newT, {nrow, ncol}});
                    }
                }
                 }
    }
return mat[n-1][n-1];
    }
};

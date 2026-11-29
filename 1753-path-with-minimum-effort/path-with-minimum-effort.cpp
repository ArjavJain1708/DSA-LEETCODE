class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

   
       int delrow[]={-1,0,1,0};
       int delcol[]={0,1,0,-1};
       int rows=heights.size();
       int columns=heights[0].size();
       priority_queue<pair<int, pair<int,int>>,
               vector<pair<int, pair<int,int>>>,
               greater<pair<int, pair<int,int>>>> pq;
        pq.push({0,{0,0}});
        vector<vector<int>> dist(rows,vector<int>(columns,INT_MAX));
        dist[0][0]=0;
        while(!pq.empty()){
            int row=pq.top().second.first;
            int column=pq.top().second.second;
            int dis=pq.top().first;
            pq.pop();
            if(dis>dist[row][column]){
                continue;
            }
            for(int i=0;i<4;i++){
             int nrow=row+delrow[i];
               int ncol=column+delcol[i];
                if(nrow<rows&&nrow>=0&&ncol>=0&&ncol<columns){
                    int effort = abs(heights[row][column] -
                                     heights[nrow][ncol]);

                    int newEffort = max(dis, effort);

                    if(newEffort < dist[nrow][ncol])
                    {
                        dist[nrow][ncol] = newEffort;

                        pq.push({newEffort, {nrow, ncol}});
                    }
                }
            }
        }

return dist[rows-1][columns-1];
    }
};

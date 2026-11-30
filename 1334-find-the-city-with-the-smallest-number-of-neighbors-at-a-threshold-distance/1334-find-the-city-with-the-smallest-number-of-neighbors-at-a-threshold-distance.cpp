class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {              int dis=distanceThreshold;
		vector<vector<int>>ad(n,vector<int>(n,1e9));
        for(int i=0;i<n;i++){
            ad[i][i]=0;
        }
        int m=edges.size();
        for(int i=0;i<m;i++){
            int from=edges[i][0];
            int to=edges[i][1];
            int dist=edges[i][2];
            ad[from][to]=dist;
            ad[to][from]=dist;
        }
        for(int via=0; via<n;via++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(ad[i][via] != 1e9 &&
  ad[via][j] != 1e9 && ad[i][j]>ad[i][via]+ad[via][j]){
                  ad[i][j]=ad[i][via]+ad[via][j];
                }
            }
        }
        }
        int count=0;
        // max_count's initialisation should be greater than count 
        int max_count=INT_MAX;
        int max_node=0;
        for(int i=0;i<n;i++){
            count=0;
            for(int j=0;j<n;j++){
                // i!=j else the city itself will be counted
                if(i != j && ad[i][j]<=dis){
                    count++;
                }
            }
            if(count<max_count){
               max_count=count;
               max_node=i;
            }
            else if (count==max_count){
                max_node=max(i,max_node);
            }
        }
        return max_node;
	}
};

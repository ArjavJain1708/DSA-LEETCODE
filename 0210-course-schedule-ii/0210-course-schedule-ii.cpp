class Solution {
  public: 
  vector < int > findOrder(int N, vector < vector < int >> arr) {

        vector<vector<int>>adj(N);
        vector<int> empti;
     for(int i=0;i<arr.size();i++){
            adj[arr[i][1]].push_back(arr[i][0]);
        }
        vector<int> indeg(N,0);
        for(int i=0;i<arr.size();i++){
           indeg[arr[i][0]]++;
        }
        queue<int>q;
        for(int i=0;i<N;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }
        vector<int>topo;
        while(!q.empty()){
            int node=q.front();
            q.pop();
          for(auto it:adj[node]){
            indeg[it]--;
            if(indeg[it]==0){
                q.push(it);
            }
          }
          topo.push_back(node);
        }
        if(topo.size()==N){
            return topo;
        }
   
    else{
        topo.clear();
    return topo ;
    }

  }
};


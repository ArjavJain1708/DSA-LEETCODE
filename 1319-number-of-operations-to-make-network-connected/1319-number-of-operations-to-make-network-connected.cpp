class DisjointSet {
    vector<int>rank;
    vector<int>parent;
    vector<int>size;
public:
    DisjointSet(int n) {
       parent.resize(n);
       rank.resize(n, 0);
       size.resize(n,1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    bool find(int u, int v) {
     
    while(parent[u] != u) {
        u = parent[u];
    }

    while(parent[v] != v) {
        v = parent[v];
    }

    return (u == v);
}
int findUPar(int node){
    int up=node;
    while(node!=parent[node]){
        node=parent[node];
    }
    parent[up]=node;
    return parent[up];
}
    int unionByRank(int u, int v) {
        int pu = findUPar(u);
        int pv = findUPar(v);

        if(pu == pv) {
            return -1;
        }

     if(rank[pu]>rank[pv]){
     
            parent[pv]=parent[pu];
     }
    else if(rank[pv]>rank[pu]){
         
            parent[pu]=parent[pv];
     }
     else{
       
            parent[pu]=parent[pv];
            rank[pv]=rank[pv]+1;
     
     }
return 0;
    }

    void unionBySize(int u, int v) {
        int pu = findUPar(u);
        int pv = findUPar(v);

        if(pu == pv) {
            return;
        }

        if(size[pu] > size[pv]) {
            parent[pv] = pu;
            size[pu] += size[pv];
        }

        else {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }
    
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>&Edge ) {
         DisjointSet ds(n) ;
         int extra_count=0;
         int edge_count=0;
         int r;
         for(auto it: Edge){
            int u=it[0];
            int v=it[1];
            r=ds.unionByRank(u,v);
            if(r==-1){
                extra_count++;
            }
            else{
                edge_count++;
            }

         }
         if(extra_count>=n-1-edge_count){
          return n-1-edge_count;
         }
return -1;
    }
};
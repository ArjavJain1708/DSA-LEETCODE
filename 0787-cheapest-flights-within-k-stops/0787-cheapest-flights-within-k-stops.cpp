class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto& flight : flights) {
            int u = flight[0];
            int v = flight[1];
            int price = flight[2];
            adj[u].push_back({v, price});
        }

        
        priority_queue<pair<int, pair<int, int>>, 
                       vector<pair<int, pair<int, int>>>, 
                       greater<pair<int, pair<int, int>>>> pq;
        
        pq.push({0, {0, src}});
        
        vector<int> cost(n, INT_MAX);
        cost[src] = 0;

        while (!pq.empty()) {
            auto [stops, p] = pq.top();
            auto [costs, u] = p;
            pq.pop();

            if (stops > k) break;

            for (auto& [v, price] : adj[u]) {
                if (costs + price < cost[v]) {
                    cost[v] = costs + price;
                    pq.push({stops + 1, {costs + price, v}});
                }
            }
        }

        if (cost[dst] == INT_MAX) {
            return -1;
        }
        return cost[dst];
    }
};
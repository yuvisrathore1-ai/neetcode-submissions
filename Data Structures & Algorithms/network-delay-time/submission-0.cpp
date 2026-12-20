class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto it : times) {
            adj[it[0]].push_back({it[1],it[2]});
        }

        vector<int>dist(n+1,1e9);
        dist[k]=0;

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,k});//{dist,node}
        while(!pq.empty()) {
            auto it=pq.top();
            pq.pop();

            int dis=it.first;
            int node=it.second;

            if(dist[node]<dis) continue;

            for(auto itr : adj[node]) {
                int adjNode=itr.first;
                int wt=itr.second;

                if(dist[node]!=1e9 && dis+wt<dist[adjNode]) {
                    dist[adjNode]=dis+wt;
                    pq.push({dist[adjNode],adjNode});
                }
            }
        }

        int maxi=0;
        for(int i=1;i<=n;i++) {
            if(dist[i]==1e9) return -1;
            maxi=max(maxi,dist[i]);

        } 

        return maxi;
    }
};

class Solution {
public:
    bool hasCycle(int u, vector<vector<int>>&adj, vector<int>&vis){
        vis[u] = 1;

        for(int v: adj[u]){
            if(vis[v]==1)return true; //cycle detected
            if(vis[v]==0 && hasCycle(v, adj, vis)) return true;
        }

        vis[u] = 2;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n= numCourses;
        vector<vector<int>>adj(n);

        for(auto &it: prerequisites){
            int u = it[1];
            int v = it[0];
            adj[u].push_back(v);
        }

        vector<int>vis(n,0);

        for(int i=0;i<n;i++){
            if(hasCycle(i,adj,vis))return false;
        }

        return true;
    }
};
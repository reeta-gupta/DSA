class Solution {
public:
    bool isCycleDFS(unordered_map<int, vector<int>> &adj, int u, vector<bool> &visited, int parent){
        visited[u] = true;

        for(int &v : adj[u]){
            if(v == parent) continue;
            if(visited[v] == true){
                return true;
            }
            if(isCycleDFS(adj, v, visited, u) == true){
                return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int, vector<int>> adj;
        for(vector<int> &vec : edges){
            int v = vec[1];
            int u = vec[0];
            adj[u].push_back(v);
            adj[v].push_back(u);

            vector<bool> visited(n+1, false);
            if(isCycleDFS(adj, u, visited, -1)){
                return vec;
            }
        }
        return {};

    }
};
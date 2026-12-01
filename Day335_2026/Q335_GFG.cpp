class Solution {
    vector<int>parent, rank;
    int find(int n){
        if(parent[n] == n){
            return n;
        }
        return parent[n] = find(parent[n]);
    }
    bool Union(int a, int b){
        int para = find(a), parb = find(b);
        if(para == parb){
            return false;
        }
        if(rank[para] > rank[parb]){
            parent[parb] = para;
        }
        else if(rank[parb] > rank[para]){
            parent[para] = parb;
        }
        else{
            rank[para]++;
            parent[parb]=para;
        }
        return true;
    }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Q. Undirected Graph Cycle
        // Code here
        parent.resize(adj.size()); 
        rank.resize(adj.size(),0);
        iota(parent.begin(), parent.end(), 0);
        for(int i = 0; i < adj.size(); i++){
            for(auto &b: adj[i]){
                if (i < b) {
                    if(!Union(i, b)){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
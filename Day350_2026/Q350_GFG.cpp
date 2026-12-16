class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        // Q. Euler Circuit and Path
        // code here
        int degsum = 0;
        int n = adj.size();
        for(int i = 0; i < n; i++){
            degsum += adj[i].size();
        }
        int e = degsum / 2;
        int i = 0;

        while(i < n && !adj[i].size()){
            i++;
        }
        if(i == n){
            return 2;
        }
        queue<int> q;
        q.push(i);
        int v = 1;
        degsum = 0;
        vector<int> visit(n, 0);
        while(!q.empty()){
            int temp = q.front();
            visit[temp] = 1;
            q.pop();
            degsum += adj[temp].size();
            for(i = 0; i < adj[temp].size(); i++){
                if(!visit[adj[temp][i]]){
                    q.push(adj[temp][i]);
                    visit[adj[temp][i]] = 1;
                    v++;
                }
            }

        }
        if(degsum / 2 != e){
            return 0;
        }
        int even = 0;
        int odd = 0;
        for(i = 0; i < n; i++){
            if(adj[i].size() % 2){
                odd++;
            }else{
                even++;
            }
        }
        if(odd == 0){
            return 2;
        }
        if(odd == 2){
            return 1;
        }
        return 0;
    }
};
class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // Q. Total Point Counts from Intervals
        // code here
        vector<int>ans(n, 0);
        for(auto &it: intervals){
            int l = it[0];
            int r = it[1];
            int c = it[2];
            ans[l] += c;
            if(r + 1 < n) ans[r + 1] -= c;
        }
        for(int i = 1; i < n; i++){
            ans[i] += ans[i - 1];
        }

        return ans;
    }
};
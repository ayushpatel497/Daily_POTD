class Solution {
public:
    int minDeletion(string s, int k) {
        // Q. Minimum Deletions for At Most K Distinct Characters
        vector<int> cnt(26);
        for (char c : s) {
            ++cnt[c - 'a'];
        }
        sort(cnt.begin(), cnt.end());
        return accumulate(cnt.begin(), cnt.end() - k, 0);
    }
};
class Solution {
public:
    int firstMatchingIndex(string s) {
        // Q. First Matching Character From Both Ends
        int n = s.size();
        for (int i = 0; i <= n / 2; i++) {
            if (s[i] == s[n - 1 - i]) {
                return i;
            }
        }
        return -1;
    }
};
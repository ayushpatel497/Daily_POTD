class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // Q. Minimum Subsets with Distinct
        // code here
        unordered_map<int, int> freq;
        int maxFreq = 0;
        for (int num : arr) {
            freq[num]++;
            if (freq[num] > maxFreq) {
                maxFreq = freq[num];
            }
        }
        return maxFreq;
    }
};
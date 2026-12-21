class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // Q. Original Array from Prefix Sums
        // code here
        vector<int> res;
        res.push_back(presum[0]);
        for (int i = 1; i < presum.size(); i++)
            res.push_back(presum[i] - presum[i - 1]);
        return res;
    }
};

class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int x : nums1)
            mp[x] |= 1;
        for (int x : nums2)
            mp[x] |= 2;
        for (int x : nums3)
            mp[x] |= 4;
        for (auto it : mp) {
            if (__builtin_popcount(it.second) >= 2)
                ans.push_back(it.first);
        }
        return ans;
    }
};

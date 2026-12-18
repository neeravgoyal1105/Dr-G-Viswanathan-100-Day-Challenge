class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> ans;

        // Store frequency of elements in nums1
        for (int num : nums1) {
            mp[num]++;
        }

        // Check elements of nums2
        for (int num : nums2) {
            if (mp[num] > 0) {
                ans.push_back(num);
                mp[num]--;
            }
        }

        return ans;
    }
};

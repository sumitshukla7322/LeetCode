class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> ans;
        int n = nums.size();

        k = k % n;

        reverse(nums.begin(), nums.end());

        for (int i = 0; i < k; i++) {
            ans.push_back(nums[i]);
        }

        for (int j = n - 1; j >= k; j--) {
            ans.push_back(nums[j]);
        }

        reverse(ans.begin(), ans.begin() + k);

        nums = ans;
    }
};
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        //prefix/suffix concept
        int n = nums.size();
        vector<int> ans(n, 1);
        //prefix
        int left = 1;
        for(int i = 0; i < n; i++) {
            ans[i] = left;
            left *= nums[i];
        }
        //suffix
        int right = 1;
        for(int i = n-1; i >= 0; i--) {
            ans[i] *= right;
            right *= nums[i];
        }
        return ans;
    }
};
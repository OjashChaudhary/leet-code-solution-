class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long ans=0;
        int n=nums.size();
        ans= max(abs((long long)nums[0]*nums.back()), ans);
        ans= max(ans, abs((long long)nums[0]* nums[1]));
        ans= max(ans, abs((long long)nums.back()* nums[n-2]));
        return ans*1e5;
    }
};
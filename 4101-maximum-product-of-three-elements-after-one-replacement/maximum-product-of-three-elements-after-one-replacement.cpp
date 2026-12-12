class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<0) {
                nums[i] = (-1)*nums[i];
            }
        }
        sort(nums.begin(), nums.end());
        long long p = 1LL*nums[n-1]*nums[n-2];
        return p*100000;
    }
};
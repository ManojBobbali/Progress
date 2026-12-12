class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int &i : nums){
            if(i < 0)i=i*-1;
        }
        sort(nums.begin(),nums.end());
        int n = nums.size();
        return 1LL*nums[n-1]*nums[n-2]*1e5;
    }
};
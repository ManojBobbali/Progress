class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> a(n,0);
        vector<int> b(n,0);
        long long sum1 = 0;
        long long sum2 = 0;
        for(int i = 0; i < n;i++){
            sum1+=nums[i];
            sum2+=nums[n-1-i];
            a[i] = sum1/(i+1);
            if(i)b[n-1-i] = (sum2 - nums[n-1-i])/(i);
        }
        int ans = INT_MAX;
        int diff;
        int idx = -1;
        for(int i = 0; i < n;i++){
            diff = abs(a[i] - b[i]);
            if(ans > diff){
                ans = diff;
                idx = i;
            }
            
        }
        return idx;
    }
};
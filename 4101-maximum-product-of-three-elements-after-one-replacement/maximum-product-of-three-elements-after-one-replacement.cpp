class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1=0;
        long long max2=0;
        for(int i=0;i<nums.size();i++){
            long long x = abs((long long)nums[i]);

            if (x >= max1) {
                max2 = max1;
                max1 = x;
            }
            else if (x > max2) {
                max2 = x;
            }
        }
        long long ans= max1*max2*100000;
        return ans;
    }
};
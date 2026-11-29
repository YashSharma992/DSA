class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n;i++){
            int temp=nums[i];
            int rev=0;
            while(temp){
                rev=rev*10+temp%10;
                temp/=10;
            }
            if(!s.count(rev))
            return nums[i];
        }
        return -1;
    }
};
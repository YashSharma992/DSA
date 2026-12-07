class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int>v1;
        vector<int>v2;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]&1)
            v1.push_back(nums[i]);
            else
            v2.push_back(nums[i]);
        }
        int j=0;
        for(int i=0;i<n;i+=2){
            nums[i]=v2[j];
            j++;
        }
        j=0;
        for(int i=1;i<n;i+=2){
            nums[i]=v1[j];
            j++;
        }
        return nums;
    }
};
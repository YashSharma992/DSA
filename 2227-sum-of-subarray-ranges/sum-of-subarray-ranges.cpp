class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long result=0;
        for(int i=0;i<nums.size();i++)
        {
            int mn=INT_MAX;
            int mx=INT_MIN;
            for(int j=i;j<nums.size();j++)
            {
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);
                result+=mx-mn;
            }
        }
       
        return result;;


        // long long total=0;
        // for(int i=0;i<nums.size();i++){
        //     for(int j=i;j<nums.size();j++){
        //         int maxi=*max_element(nums.begin()+i,nums.begin()+j+1);
        //         int mini=*min_element(nums.begin()+i,nums.begin()+j+1);
        //         total+=maxi-mini;
        //     }
        // }
        // return total;
    }
};
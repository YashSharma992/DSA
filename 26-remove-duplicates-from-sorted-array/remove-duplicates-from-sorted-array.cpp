class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;

        for(int j = 1; j < nums.size(); j++) {
            if(nums[i] != nums[j]) {
                i++;
                nums[i] = nums[j];
            }
        }

        return i + 1;


        // vector<int>ans;
        // int n=nums.size();
        // if(n==0) return 0;
        
        // ans.push_back(nums[0]);
        // for(int i=1;i<n;i++){
        //     if(ans.back()!=nums[i]){
        //         ans.push_back(nums[i]);
        //     }
        // }
        // for(int i=0;i<ans.size();i++)
        // nums[i]=ans[i];
        // return ans.size();
    }
};
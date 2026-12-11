class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        for(int i=0;i+1<nums.size();i++){
            if(nums[i]==nums[i+1]){
                nums[i]*=2;
                nums[i+1]=0;
            }
        }
        int i=0,j=0;
        while(j<nums.size()){
            if(nums[i]!=0){
                i++;
                j++;
            }
            else if (nums[j] == 0) {
                j++;
            }
            else {
            swap(nums[i], nums[j]);
            i++;
            j++;
            }
        }
        return nums;
    }
};
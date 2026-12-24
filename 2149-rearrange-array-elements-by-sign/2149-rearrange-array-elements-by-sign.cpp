class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans(nums.size());
        int e = 0;
        int o = 1;
        for(int i = 0; i< nums.size(); i++){
            if(nums[i]>0){
                ans[e] = nums[i];
                e++;
                e++;
            }else{
               ans[o] = nums[i];
               o++;
               o++; 
            }
        }
        return ans;
    }
};
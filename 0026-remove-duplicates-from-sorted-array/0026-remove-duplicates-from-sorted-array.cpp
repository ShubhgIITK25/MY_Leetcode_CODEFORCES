class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l = 0;
        int n = nums.size();
        int r = 0;
        while(r < n){
            if(nums[l] == nums[r]){
                r++;
                continue;
            }else {
                l++;
                swap(nums[l], nums[r]);
                r++;
            }
        }
        return l+1;
    }
};
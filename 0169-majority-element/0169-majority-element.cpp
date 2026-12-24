class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int number = nums[0];
        int count = 0;
        for(int i = 0; i< n; i++){
            if((nums[i] == number)){
                count++;
            }else count--;
            if(count < 0){
                number = nums[i];
                count = 1;
            }
        }
        return number;
    }
};
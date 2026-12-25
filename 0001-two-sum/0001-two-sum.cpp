class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> hash;
        for(int i = 0; i < n; i++){
            int number = target - nums[i];
            if(hash.find(number) != hash.end()){
                return {hash[number], i};
            }
            hash[nums[i]] = i;
        }
    return {-1, -1};
    }
};
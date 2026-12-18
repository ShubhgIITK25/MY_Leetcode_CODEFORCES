class Solution {
public:
    void moveZeroes(vector<int>& v) {
            int l = 0, r = 0;
        int n = v.size();
    while(r < n){
        if(v[l] == 0 && v[r] != 0){
            swap(v[l], v[r]);
            l++;
            r++;
        }else if(v[l] == 0 && v[r] == 0){
            r++;
        }else{
            l++;
            r++;
        }

    }
    }
};
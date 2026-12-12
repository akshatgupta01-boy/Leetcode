class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1 = 0, mx2 = 0;
        for(long long a : nums){
            long long val = abs(a);
            if(val > mx1){
                mx2 = mx1;
                mx1 = val;
            }
            else if(val > mx2) mx2 = val;
        }
        return 100000 * mx1 * mx2;
    }
};
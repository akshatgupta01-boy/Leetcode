class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(auto& op : operations){
            int oldv = op[0];
            int newv = op[1];
            int index = mp[oldv];
            nums[index] = newv;
            mp.erase(oldv);
            mp[newv] = index;
        }
        return nums;
    }
};
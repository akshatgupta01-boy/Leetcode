class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char c : s) mp[c]++;
        vector<int> v;
        for(auto it : mp) v.push_back(it.second);
        sort(v.begin(), v.end());
        int n = v.size();
        int delCount = 0;
        for(int i=0;i<n-k;i++){
            delCount += v[i];
        }
        return delCount;
    }
};
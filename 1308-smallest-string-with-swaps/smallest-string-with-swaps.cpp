class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if(a == b) return;
        if(sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        sz.assign(n, 1);
        for(int i = 0; i < n; i++) parent[i] = i;
        for(auto &p : pairs) unite(p[0], p[1]);
        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }
        for(auto &it : mp) {
            vector<int>& indices = it.second;
            string temp = "";
            for(int idx : indices) temp += s[idx];
            sort(temp.begin(), temp.end());
            sort(indices.begin(), indices.end());
            for(int i = 0; i < indices.size(); i++) {
                s[indices[i]] = temp[i];
            }
        }
        return s;
    }
};

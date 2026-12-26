class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        for(int x : bulbs){
            if(st.find(x) != st.end()) st.erase(x);
            else st.insert(x);
        }
        return vector<int>(st.begin(), st.end());
    }
};
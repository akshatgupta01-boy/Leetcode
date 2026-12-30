class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> s;

        for(int i = 0; i < arr.size(); i++) {
            bool duplicate = false;

            for(int j = 0; j < arr.size(); j++) {
                if(i != j && arr[i] == arr[j]) {
                    duplicate = true;
                    break;
                }
            }

            if(!duplicate) {
                s.push_back(arr[i]);
            }
        }

        if(s.size() < k) return "";

        return s[k-1];
    }
};
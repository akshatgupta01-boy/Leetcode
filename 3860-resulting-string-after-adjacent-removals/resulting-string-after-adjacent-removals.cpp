class Solution {
private:
    static bool areCons(char a, char b){
        int diff = a - b;
        if(diff < 0) diff = -diff;
        return diff == 1 || diff == 25;
    }
public:
    string resultingString(string s){
        string stack;
        stack.reserve(s.size());
        for(char c : s){
            if(!stack.empty() && areCons(stack.back(), c)){
                stack.pop_back();
            }
            else stack.push_back(c);
        }
        return stack;
    }
};
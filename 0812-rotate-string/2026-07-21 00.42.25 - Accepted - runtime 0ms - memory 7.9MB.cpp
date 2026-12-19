class Solution {
public:
    bool rotateString(string s, string goal) {

        if (s.size() != goal.size())
            return false;

        string double_str = s + s;

        return double_str.find(goal) != string::npos;
    }
};
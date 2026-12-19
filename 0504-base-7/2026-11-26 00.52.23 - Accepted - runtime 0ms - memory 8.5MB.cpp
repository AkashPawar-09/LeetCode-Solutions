class Solution {
public:
    string convertToBase7(int num) {
        if(num == 0) return "0";

        int anss = 1;
        if(num < 0) {
            anss = 0;
            num = -num;
        }

        string ans = "";

        while(num > 0) {
            int rem = num % 7;
            ans = to_string(rem) + ans;
            num = num / 7;
        }

        if(anss == 0) {
            ans.insert(ans.begin(), '-');
        }

        return ans;
    }
};
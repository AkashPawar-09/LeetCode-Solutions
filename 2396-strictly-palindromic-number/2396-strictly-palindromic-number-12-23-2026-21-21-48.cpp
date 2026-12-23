class Solution {
public:
    string toBinary(int n) {
        if (n == 0) return "0";
        string bin = std::bitset<32>(n).to_string();
        bin.erase(0, bin.find_first_not_of('0'));
        return bin;
    }

    bool isStrictlyPalindromic(int n) {
        return false ;
    }
};
class Solution {
public:
    int hammingWeight(int n) {
        int count = 0;
        while (n) {                         // loop till n becomes 0 (false)
            count = count + (n & 1);        // increases count if last bit is 1
            n = n >> 1;                     // move all bits to right side (removes last automatically)
        }
        return count;                       // returns count
    }
    vector<int> countBits(int n) {
        vector<int> vec;
        for (int i = 0 ; i <= n ; i++) {
            int z = hammingWeight(i);
            vec.push_back(z);
        }
        return vec ;
    }
};
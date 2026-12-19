class Solution {
public:
    int strStr(string h, string n) {
        int n1 = h.size() ;
        int n2 = n.size() ;
        for (int i = 0; i <= n1 - n2; i++) {
            int j = 0;

            while (j < n2 && h[i + j] == n[j]) {
                j++;
            }

            if (j == n2) {
                return i;
            }
        }

        return -1;
    }
};
class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26, 0);
        int l = 0;
        int maxfre = 0;
        int maxlen = 0;
        int n = s.size();
        for (int r = 0; r < n; r++) {
            hash[s[r] - 'A']++;
            maxfre = max(maxfre, hash[s[r] - 'A']);
            if ((r - l + 1) - maxfre > k) {
                hash[s[l] - 'A']--;
                l++;
            }
            maxlen = max(maxlen, r - l + 1);
        }
        return maxlen;
    }
};
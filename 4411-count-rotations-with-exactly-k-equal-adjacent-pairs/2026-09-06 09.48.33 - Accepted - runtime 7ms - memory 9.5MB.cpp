class Solution {
public:
    int countRotations(string s, int k) {
        int n = s.size();

        string peldarquin = s;

        int goodCount = 0;

        for (int start = 0; start < n; start++) {

            int score = 0;

            // Check adjacent characters in this rotation
            for (int i = 0; i < n - 1; i++) {
                if (s[(start + i) % n] == s[(start + i + 1) % n]) {
                    score++;
                }
            }

            if (score == k) {
                goodCount++;
            }
        }

        return goodCount;
    }
};
class Solution {
public:
    string reverseVowels(string s) {
        int n = s.size();
        int i = 0;
        int j = n - 1;

        while (i < j) {         // no need of i<=j (As at mid vowel both are at same element)
            while (i < j) {     // while i is smaller than j (Not Crossed each other)
                // find vowel
                if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
                    s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U') {
                    break;
                }
                i++;
            }

            while (i < j) {     // while i is smaller than j (Not Crossed each other)
                // find vowel
                if (s[j] == 'a' || s[j] == 'e' || s[j] == 'i' || s[j] == 'o' || s[j] == 'u' ||
                    s[j] == 'A' || s[j] == 'E' || s[j] == 'I' || s[j] == 'O' || s[j] == 'U') {
                    break;
                }
                j--;
            }

            swap(s[i], s[j]);       // swap both vowels after vowel finding

            i++;                    // move i 
            j--;                    // move j
        }

        return s;
    }
};

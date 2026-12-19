class Solution {
public:
    long long countValidSubstrings(string s) {
        long long n = s.size();
        long long count = n * (n + 1) / 2; // Total possible substrings
        // 1 to N TOTAL SUM IN ONE EQUATION

        int bad = 0;                       // Invalid starting positions for current i

        for (int i = 2; i < n; i++) {
            if (s[i - 2] == 'a' && s[i - 1] == 'b' && s[i] == 'c') {
                bad = i - 1;            // number of strings containing "abc"
            }
            count = count - bad;        // Subtract all invalid substrings which are bad
        }

        return count;                   // return count 
    }
};

/*
+-------------------------------------------------------------------------+
| DRY RUN: s = "abcabc" (n = 6, Total Substrings = 6 * 7 / 2 = 21)        |
| Index :   0   1   2   3   4   5                                         |
| Char  :  'a' 'b' 'c' 'a' 'b' 'c'                                        |
+---+-------------+---------+---------+-----------------------------------+
| i | s[i-2 .. i] |  bad    |  count  | Invalid Substrings Ending at i    |
+---+-------------+---------+---------+-----------------------------------+
| 2 | "abc" (YES) | 2-1 = 1 | 21-1=20 | s[0..2]="abc"                     |
| 3 | "bca" (NO)  | stays 1 | 20-1=19 | s[0..3]="abca"                    |
| 4 | "cab" (NO)  | stays 1 | 19-1=18 | s[0..4]="abcab"                   |
| 5 | "abc" (YES) | 5-1 = 4 | 18-4=14 | s[0..5], s[1..5], s[2..5], s[3..5]|
+---+-------------+---------+---------+-----------------------------------+
|                                                                         |
| KEY IDEA AT i = 5 (Why bad = i - 1 = 4):                                |
| Latest "abc" starts at index (i - 2) = 3.                               |
| ANY substring ending at 5 that starts at index <= 3 contains "abc":     |
|   * Starts at 0: s[0..5] = "abcabc" (invalid)                           |
|   * Starts at 1: s[1..5] = "bcabc"  (invalid)                           |
|   * Starts at 2: s[2..5] = "cabc"   (invalid)                           |
|   * Starts at 3: s[3..5] = "abc"    (invalid)                           |
|   -------------------------------------------                           |
|   * Starts at 4: s[4..5] = "bc"     (VALID)                             |
|   * Starts at 5: s[5..5] = "c"      (VALID)                             |
|                                                                         |
| Overwriting bad = 4 (instead of adding) prevents double-counting        |
| s[0..5] = "abcabc", which contains BOTH "abc"s!                         |
| Final Answer: 21 - (1 + 1 + 1 + 4) = 14                                 |
+-------------------------------------------------------------------------+
*/
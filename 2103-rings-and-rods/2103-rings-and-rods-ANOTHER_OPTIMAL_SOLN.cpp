class Solution {
public:
    int countPoints(string rings) {
        int rods[10] = {};
        // Creates an integer array of size 10 (representing rods 0 through 9)
        // initializes every slot to 0

        for (int i = 0; i < rings.size(); i += 2) {
            int rod = rings[i + 1] - '0';
            // Extracts the rod character ('0' to '9') and 
            // subtracts the ASCII value of '0' to convert it into an actual intege

            // EXPLANANTION OF THIS OPERATION (OR) IS AT BOTTOM OF CODE
            if (rings[i] == 'R'){
                rods[rod] = rods[rod] | 1;
            }
            
            else if (rings[i] == 'G'){
                rods[rod] = rods[rod] | 2;
            }
            
            else if (rings[i] == 'B'){
                rods[rod] = rods[rod] | 4;
            }
        }

        int ans = 0;
        for (int x : rods){
            if (x == 7) {       // Checks if a rod's value equals 7. 
                ans++;          // Because \(1 + 2 + 4 = 7\) (in binary: 001 | 010 | 100 = 111)
            }
        }
        return ans;
    }
};

/* ____________________________________________________________________________________________

Bitwise OR (|) Reference Table
+------------+------------------+--------+-------------------+
| Expression | Binary Operation | Result | Colors Recorded   |
+------------+------------------+--------+-------------------+
| 0 | 1      | 000 | 001        | 1      | Red               |
| 0 | 2      | 000 | 010        | 2      | Green             |
| 0 | 4      | 000 | 100        | 4      | Blue              |
| 1 | 1      | 001 | 001        | 1      | Red (duplicate)   |
| 1 | 2      | 001 | 010        | 3      | Red + Green       |
| 1 | 4      | 001 | 100        | 5      | Red + Blue        |
| 2 | 1      | 010 | 001        | 3      | Green + Red       |
| 2 | 2      | 010 | 010        | 2      | Green (duplicate) |
| 2 | 4      | 010 | 100        | 6      | Green + Blue      |
| 4 | 1      | 100 | 001        | 5      | Blue + Red        |
| 4 | 2      | 100 | 010        | 6      | Blue + Green      |
| 4 | 4      | 100 | 100        | 4      | Blue (duplicate)  |
+------------+------------------+--------+-------------------+

Combinations That Reach 7 (111 in Binary)
+-----------+-----------------+----------------------------------------+
| Operation | Binary          | Colors Recorded                        |
+-----------+-----------------+----------------------------------------+
| 3 | 4 = 7 | 011 | 100 = 111 | Red + Green (3), then Blue (4)         |
| 5 | 2 = 7 | 101 | 010 = 111 | Red + Blue (5), then Green (2)         |
| 6 | 1 = 7 | 110 | 001 = 111 | Green + Blue (6), then Red (1)         |
+-----------+-----------------+----------------------------------------+

____________________________________________________________________________________________ */
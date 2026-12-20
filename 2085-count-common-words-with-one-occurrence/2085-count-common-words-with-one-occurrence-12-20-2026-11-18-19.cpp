class Solution {
public:
    vector<string> countFrequencies(vector<string>& nums) {    
        unordered_map<string, int> hash;

        // Count the frequency of each string
        for (const string& x : nums) {
            hash[x]++;
        }

        // Collect unique strings that appeared at least once
        vector<string> result;
        for (const auto& pair : hash) {
            if (pair.second == 1) {
                result.push_back(pair.first);
            }
        }
        
        return result;
    }

    int countWords(vector<string>& words1, vector<string>& words2) {
        
        words1 = countFrequencies(words1) ;
        words2 = countFrequencies(words2) ;
        int n1 = words1.size() ;
        int n2 = words2.size() ;

        sort(words1.begin() , words1.end());
        sort(words2.begin() , words2.end());

        int count = 0 ;

        if(n1 >= n2){                           // words1 having greater size then words2
            for(int i = 0 ; i < n2 ; i++){      // cheak each word in words2(smaller)
                string curr = words2[i];        // current word
                int occurance = 0 ;             // occurance for each word
                for(int j = 0 ; j < n1 ; j++){  // cheak for each word in words1(bigger)
                    if(curr == words1[j]){      // if both words equal
                        occurance++;            // increase its occurance 
                    }
                    if(occurance > 1){          // if occurance is greater than 1
                        break ;                 // go for another words in words2(smaller)
                    }
                    if(occurance == 1 && j == n1-1){    // if occurance is 1 AND j is at end
                        count++;                        // that element must be counted
                    }
                }
            }// DONE FOR N1 > N2
        }
        
        else if(n2 > n1){                       // words1 having greater size then words2
            for(int i = 0 ; i < n1 ; i++){      // cheak each word in words2(smaller)
                string curr = words1[i];        // current word
                int occurance = 0 ;             // occurance for each word
                for(int j = 0 ; j < n2 ; j++){  // cheak for each word in words1(bigger)
                    if(curr == words2[j]){      // if both words equal
                        occurance++;            // increase its occurance 
                    }
                    if(occurance > 1){          // if occurance is greater than 1
                        break ;                 // go for another words in words2(smaller)
                    }
                    if(occurance == 1 && j == n2-1){    // if occurance is 1 AND j is at end
                        count++;                        // that element must be counted
                    }
                }
            }// DONE FOR N2 > N1
        }
        return count ;     
    }
};
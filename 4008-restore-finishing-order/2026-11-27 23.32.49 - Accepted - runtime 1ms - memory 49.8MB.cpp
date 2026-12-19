class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int n1 = order.size() ;
        int n2 = friends.size() ;
        vector<int>vec ;

        for(int i = 0 ; i < n1 ; i++){          // order array
            for(int j = 0 ; j < n2 ; j++){      // friends array
                if(order[i] == friends[j]){     // if both are equal 
                    vec.push_back(order[i]) ;   // add them to vec
                    break ;
                }
            }
        }
        return vec ;
    }
};
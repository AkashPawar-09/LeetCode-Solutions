class Solution {
public:
    int numJewelsInStones(string nums1, string nums2) {
        int n1 = nums1.size() ;
        int n2 = nums2.size() ;
        
        int count = 0 ;
        for(int i = 0 ; i < n1 ; i++){
            for(int j = 0 ; j < n2 ; j++){
                if(nums1[i] == nums2[j]){
                    count++;
                }
            }
        }

        return count ;

    }
};
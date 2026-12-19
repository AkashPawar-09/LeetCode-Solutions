class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string nums1, string nums2) {
        int n1 = nums1.size() ;
        int n2 = nums2.size() ;

        vector<vector<string>> ans ;

        int j = 0 ;
        int i = 0 ;
        while(i < n1){
            vector<string>temp ;
            string s1 = "" ;
            string s2 = "" ;
            while(i < n1 && nums1[i] != nums2[j]){
                s1 = s1 + nums1[i] ;
                s2 = s2 + nums2[j] ;
                i++;
                j++;
            }
            if(s1.size() > 0){
                temp.push_back(s1);
                temp.push_back(s2);
                ans.push_back(temp) ;
            }
            else {
                i++;
                j++;
            }
            
        }
        return ans ;
    }
};
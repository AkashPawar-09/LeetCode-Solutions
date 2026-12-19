class Solution {
public:
    int findTheDistanceValue(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1 = nums1.size() ;
        int n2 = nums2.size() ;
        int count = 0 ;

        sort(nums1.begin() , nums1.end());
        sort(nums2.begin() , nums2.end());

        for(int i = 0 ; i < n1 ;i++){
            for(int j = 0 ; j < n2 ; j++){
                if(abs(nums2[j] - nums1[i]) <= k){
                    count++;
                    break ;
                }
                if(nums2[j]+k > nums1[i]){
                    continue ;
                }
            }
        }
        return n1-count ;
    }
};
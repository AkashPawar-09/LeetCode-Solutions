class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size() ;
        int n2 = nums2.size() ;
        int i = 0 ;
        int j = 0 ;

        vector<int> vec ;
        while(i<n1 && j < n2) {
            if(nums1[i] < nums2[j]){
                vec.push_back(nums1[i]);
                i++;
            }
            else if(nums1[i] > nums2[j]){
                vec.push_back(nums2[j]);
                j++;
            }
            else if(nums1[i] == nums2[j]){
                vec.push_back(nums1[i]) ;
                vec.push_back(nums2[j]) ;
                i++;
                j++;
            }
        }

        if(i<n1){
            while(i<n1){
                vec.push_back(nums1[i]);
                i++;
            }
        }

        if(j<n2){
            while(j<n2){
                vec.push_back(nums2[j]);
                j++;
            }
        }

        int vn = vec.size() ;

        if(vn % 2 == 0){
            int mid1 = vec[(vn/2)-1];
            int mid2 = vec[(vn/2)] ;
            return (double)(mid1 + mid2) / 2;
        }
        
        return float(vec[(vn/2)]);
    }
};
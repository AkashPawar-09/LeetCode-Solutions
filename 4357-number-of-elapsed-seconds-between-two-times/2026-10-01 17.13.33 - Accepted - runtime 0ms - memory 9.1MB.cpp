class Solution {
public:
    int secondsBetweenTimes(string nums1, string nums2) {

        char h1 = nums1[0];
        char h2 = nums1[1];
        char m1 = nums1[3];
        char m2 = nums1[4];
        char s1 = nums1[6];
        char s2 = nums1[7];

        int h11 = h1 - '0';
        int h22 = h2 - '0';
        int m11 = m1 - '0';
        int m22 = m2 - '0';
        int s11 = s1 - '0';
        int s22 = s2 - '0';

        long long sum1 = (h11 * 10 + h22) * 60 * 60 + (m11 * 10 + m22) * 60 + (s11 * 10 + s22);


        char hh1 = nums2[0];
        char hh2 = nums2[1];
        char mm1 = nums2[3];
        char mm2 = nums2[4];
        char ss1 = nums2[6];
        char ss2 = nums2[7];

        int hh11 = hh1 - '0';
        int hh22 = hh2 - '0';
        int mm11 = mm1 - '0';
        int mm22 = mm2 - '0';
        int ss11 = ss1 - '0';
        int ss22 = ss2 - '0';

        long long sum2 = (hh11 * 10 + hh22) * 60 * 60 + (mm11 * 10 + mm22) * 60 + (ss11 * 10 + ss22);

        return abs((int)(sum2 - sum1));
    }
};
class Solution {
  int numberOfSteps(int num) {
    double nums = num.toDouble();
    int count = 0 ; 
        while (nums>0){
            if((nums % 2)==0){
                nums = nums / 2 ;
                count++ ;
            }
            else {
                nums = nums-1;
                count++;
            }
        }
    return count;
  }
}
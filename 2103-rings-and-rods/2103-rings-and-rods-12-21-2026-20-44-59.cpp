class Solution {
public:
    int countPoints(string s) {
        int n = s.size();

        int one = 0 , two = 0 , three = 0 , four = 0 , five = 0 , six = 0 , seven = 0 , eight = 0 , nine = 0 ; 

        int r0 = 0 , g0 = 0 , b0 = 0 ;
        int r1 = 0 , g1 = 0 , b1 = 0 ;
        int r2 = 0 , g2 = 0 , b2 = 0 ;
        int r3 = 0 , g3 = 0 , b3 = 0 ;
        int r4 = 0 , g4 = 0 , b4 = 0 ;
        int r5 = 0 , g5 = 0 , b5 = 0 ;
        int r6 = 0 , g6 = 0 , b6 = 0 ;
        int r7 = 0 , g7 = 0 , b7 = 0 ;
        int r8 = 0 , g8 = 0 , b8 = 0 ;
        int r9 = 0 , g9 = 0 , b9 = 0 ;

        for(int i = 0 ; i < n-1 ; i=i+2){
            char rod = s[i+1] ;
            char color = s[i] ;

            if(rod == '0'){
                if(color == 'R'){
                    r0++;
                }
                else if(color == 'G'){
                    g0++;
                }
                else if(color =='B'){
                    b0++;
                }
            }
            if(rod == '1'){
                if(color == 'R'){
                    r1++;
                }
                else if(color == 'G'){
                    g1++;
                }
                else if(color == 'B'){
                    b1++;
                }
            }
            if(rod == '2'){
                if(color == 'R'){
                    r2++;
                }
                else if(color == 'G'){
                    g2++;
                }
                else if(color == 'B'){
                    b2++;
                }
            }
            if(rod == '3'){
                if(color == 'R'){
                    r3++;
                }
                else if(color == 'G'){
                    g3++;
                }
                else if(color == 'B'){
                    b3++;
                }
            }
            if(rod == '4'){
                if(color == 'R'){
                    r4++;
                }
                else if(color == 'G'){
                    g4++;
                }
                else if(color == 'B'){
                    b4++;
                }
            }
            if(rod == '5'){
                if(color == 'R'){
                    r5++;
                }
                else if(color == 'G'){
                    g5++;
                }
                else if(color == 'B'){
                    b5++;
                }
            }
            if(rod == '6'){
                if(color == 'R'){
                    r6++;
                }
                else if(color == 'G'){
                    g6++;
                }
                else if(color == 'B'){
                    b6++;
                }
            }
            if(rod == '7'){
                if(color == 'R'){
                    r7++;
                }
                else if(color == 'G'){
                    g7++;
                }
                else if(color == 'B'){
                    b7++;
                }
            }
            if(rod == '8'){
                if(color == 'R'){
                    r8++;
                }
                else if(color == 'G'){
                    g8++;
                }
                else if(color == 'B'){
                    b8++;
                }
            }
            if(rod == '9'){
                if(color == 'R'){
                    r9++;
                }
                else if(color == 'G'){
                    g9++;
                }
                else if(color == 'B'){
                    b9++;
                }
            }
        }
        //------------ FOR LOOP ENDED -------------
        
        int count = 0 ;

        if(r0>0 && g0>0 && b0>0){
            count++;
        }
        if(r1>0 && g1>0 && b1>0){
            count++;
        }
        if(r2>0 && g2>0 && b2>0){
            count++;
        }
        if(r3>0 && g3>0 && b3>0){
            count++;
        }
        if(r4>0 && g4>0 && b4>0){
            count++;
        }
        if(r5>0 && g5>0 && b5>0){
            count++;
        }
        if(r6>0 && g6>0 && b6>0){
            count++;
        }
        if(r7>0 && g7>0 && b7>0){
            count++;
        }
        if(r8>0 && g8>0 && b8>0){
            count++;
        }
        if(r9>0 && g9>0 && b9>0){
            count++;
        }
        
        return count ;
    }
};
class Solution {
public:
    int flipLights(int n, int presses) {
        //1 + (k-1)*6 = > 1 + 6k - 6  => 6k-5 = 2k  =? 4k = 5not possible means always odd rahega //
        //0    1   1
        // 3   1   4  *
        //6    1   7
        //9    1   10 *
        //12   1   13
        //15   1   16 *
        //18   1   19
        //21   1   22 *
        //24   1   25
        //27   1   28 *
        //30   1   31
        //33   1   34 *
        //         37
        //         40 *
        // (2a + 1) (2b +1)  4ab + 2a + 2b + 2 = > 4ab + 2(a + b + 1)

        //even numbered bulbs are afftected by button1 and button 2
        //odd numbered bulbs are effected by button 1 button 3 and button 4

        //2i -> button1 and button 2
        //2i+1 -> button 1 and button 3 and button 4(if multiple of 4)
        int x = presses;
        n = min(n,3);
        if(x == 0){
            return 1;
        }
        if(n ==1 && x == 1) return 2;
        if(n == 1 && x > 1 ) return 2;
        if(n == 2){
            if(x == 1){
                return 3;
            }
            else{
                return 4;
            }

        }
        if(n == 3){
            if(x == 1){
                return 4;
            }
            if(x == 2){
                return 7;
            }
            else{
                return 8;
            }
        
        }
        return 1;

    }
};
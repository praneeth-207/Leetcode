class Solution {
public:
    int mySqrt(int x) {
        long long c = 0,temp = 0;
        while(1){
            temp = c * c;
            if(temp >= x){
                break;
            }
            c++;
        }
        if(temp == x){
            return c;
        }
        if(temp > x){
            return c - 1;
        }
        return 0;
    }
};
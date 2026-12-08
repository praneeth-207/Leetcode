class Solution {
public:
    int trailingZeroes(int n) {
        int q = n;
        n++;
        vector<int>vec(n);
        for(int i = 0;i < n;i++){
            vec[i] = i;
        }

        for(int i = 2; i < sqrt(n); i++){
            if(vec[i] == i){
                for(int j = i * i; j < n; j += i){
                    if(vec[j] == j){
                        vec[j] = i;
                    }
                }
            }
        }
        int count = 0;
        if(q <= 4){
            return 0;
        }
        else{
            for(int i = 5;i <= q;i++){
                int temp = i;
                while(temp != 1){
                    int p = vec[temp];
                    if(p == 5)count++;
                    temp /= p;
                }
            }
        }
        
        return count;
    }
};
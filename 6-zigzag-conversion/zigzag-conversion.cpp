class Solution {
public:
    string convert(string s, int n) {
        if(n == 1){
            return s;
        }
        int tot = 2 * (n - 1);
        string ans = "";
        for(int i = 0;i < n;i++){
            int in = i;
            while(in < s.size()){
                ans.push_back(s[in]);
                if(i != 0 && i != n - 1){
                    int totsec = tot - (2 * i);
                    int in2 = in + totsec;
                    if(in2 < s.size()){
                        ans.push_back(s[in2]);
                    }
                }
                in += tot;
            }
        }
        return ans;
    }
};
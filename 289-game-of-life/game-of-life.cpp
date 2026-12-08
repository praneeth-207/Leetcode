class Solution {
public:
    bool valid(int x, int y, vector<vector<int>>& vec){
        if(x >= 0 && x < vec.size() && y >= 0 && y < vec[0].size()){
            return true;
        }
        return false;
    }
    void gameOfLife(vector<vector<int>>& vec) {
        vector<int>dx = {0,1,1,1,0,-1,-1,-1};
        vector<int>dy = {1,1,0,-1,-1,-1,0,1};

        for(int i = 0;i < vec.size();i++){
            for(int j = 0;j < vec[i].size();j++){
                
                int ln = 0;
                for(int k = 0;k < dx.size();k++){
                    int cx = i + dx[k];
                    int cy = j + dy[k];
                    if(valid(cx,cy,vec) && abs(vec[cx][cy]) == 1){
                        ln++;
                    }
                }

                if((vec[i][j] == 1) && ((ln < 2) || ln > 3)){
                    vec[i][j] = -1;
                }
                if(vec[i][j] == 0 && ln == 3){
                    vec[i][j] = 2;
                } 
            }
        }
        for(int i = 0;i < vec.size();i++){
            for(int j = 0;j < vec[i].size();j++){
                if(vec[i][j] >= 1){
                    vec[i][j] = 1;
                } 
                else{
                    vec[i][j] = 0;
                }
            }
        }
    }
};
class Solution {

    void solve(vector<vector<int>>& land,int x,int y,int &i,int &j){
        if(x >= land.size() && y >= land[x].size()){
            return;
        }
        land[x][y] = 0;
        if(x < land.size()-1 && land[x+1][y]){
            i = max(i,x+1);
            j = max(j,y);
            solve(land,x+1,y,i,j);
        }
        if(x > 0 && land[x-1][y]){
            i = max(i,x-1);
            j = max(j,y);
            solve(land,x-1,y,i,j);
        }
        if(y < land[x].size()-1 && land[x][y+1]){
            i = max(i,x);
            j = max(j,y+1);
            solve(land,x,y+1,i,j);
        }
        if(y > 0 && land[x][y-1]){
            i = max(i,x);
            j = max(j,y-1);
            solve(land,x,y-1,i,j);
        }
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
       vector<vector<int>>res;
       for(int i = 0; i < land.size(); i++){
        for(int j = 0; j < land[i].size(); j++){
            if(land[i][j]){
                vector<int>temp;
                int x = i,y = j;
                solve(land,i,j,x,y);
                res.push_back({i,j,x,y});
            }
        }
       }
       return res;
    }
};
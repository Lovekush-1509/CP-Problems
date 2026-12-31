class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int firstNode = edges[0][0];
        int secondNode = edges[0][1];
        
            int x = edges[1][0];
            int y = edges[1][1];
            if(firstNode == x || firstNode == y){
                return firstNode;
            }else if(secondNode == x || secondNode == y){
                return secondNode;
            }

        return -1;
    }
};
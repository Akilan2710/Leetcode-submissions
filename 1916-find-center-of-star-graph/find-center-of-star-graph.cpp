class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        for(int i:e[0]) for(int j:e[1]) if(i==j) return j;
        return -1;
    }
};
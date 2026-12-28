class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> d(n+1, 0);
        for(int i=0;i<n;i++){
            int x = lights[i];
            if(x == 0)continue;
            int l = max(0, i - x), r = min(n, i + x + 1);
            d[l]++;
            d[r]--;
        }
        int s = 0, z = 0, cnt = 0;
        d.back() ++;
        for(int i=0;i<=n;i++){
            s += d[i];
            if(s != 0){
                cnt += (z + 2) / 3;
                z = 0;
            }else{
                z ++;
            }
            d[i] = s;
        }
        return cnt;
    }
};
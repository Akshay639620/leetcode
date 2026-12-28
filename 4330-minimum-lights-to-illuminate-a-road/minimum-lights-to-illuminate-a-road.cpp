class Solution {
public:
    int minLights(vector<int>& lights) {
        int  n = lights.size();
        vector<int>coverage(n+1,0);
        for (int i = 0; i < lights.size(); i++) {
            int v = lights[i];
            if (v > 0) {
                int left = max(0,i-v);
                int right = min(n-1,i+v);
                coverage[left]++;
                coverage[right+1]--;
            }
        }
        int activebulbs = 0;
        int additionalbulbs = 0;
        int additionalcoverage = -1;
        for(int i=0;i<n;i++){
            activebulbs+=coverage[i];
            if(i<=additionalcoverage || activebulbs>0) continue;
            additionalbulbs++;
            additionalcoverage = min(n-1,i+2);
        }
        return additionalbulbs;
    }
};
class Solution {
public:
    int largestAltitude(vector<int>& s) {
        int n = s.size();
        int minx = 0;
        int ans =0;

        for(int i=0; i< n ; i++){
            ans = ans + s[i];
            minx = max(minx , ans);

        }
        return minx;
        
    }
};
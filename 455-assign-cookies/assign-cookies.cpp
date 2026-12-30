class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        int gSize = g.size();
        int sSize = s.size();
        int i = 0;
        int j = 0;

        while(i < gSize && j < sSize){
            if(s[j] >= g[i]){
                i++;
                j++;
            }
            else j++;
        }
        return i;
    }
};
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int ind_s = 0;
        int ind_g = 0;
        int count = 0;

        while(1){
            if(ind_s==s.size() || ind_g==g.size()){break;}
            if(g[ind_g]<=s[ind_s]){count++; ind_g++; ind_s++;}
            else{ind_s++;}
        }
        return count;

    }
};
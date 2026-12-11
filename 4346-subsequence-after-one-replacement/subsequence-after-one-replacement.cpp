class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();
        if(m > n ) return false;

        vector<int>prefix(m, -1), suffix(m,-1);
        int j = 0;
        for(int i = 0; i < n; i++){
            if(s[j] == t[i]){
                prefix[j] = i;
                j++;
            }
        }
        if(j == m) return true;

        j = m-1;
        for(int i = n-1 ; i >= 0; i--){
            if(s[j] == t[i]){
                suffix[j] = i;
                j--;
            }   
        }

        for(int i = 0; i < m; i++){
            bool left = (i == 0 || prefix[i-1] != -1);
            bool right = (i == m -1 || suffix[i+1] != -1);

            if(left && right){
                int l = (i == 0 ? -1 : prefix[i-1]);
                int r = (i == m - 1 ? n : suffix[i+1]);

                if(r-l > 1){
                    return true;
                }
            }
    }

    return false;
    }
};
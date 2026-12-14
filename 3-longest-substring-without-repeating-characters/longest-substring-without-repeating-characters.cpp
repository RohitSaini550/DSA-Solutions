class Solution {
public:
    // bool distinctHelper(int i , int j , string s){
    //     bool distinct = true;
    //     set<char> st;
    //     for (int check = i; check <= j; check++){
    //         if(st.find(s[check]) != st.end()){
    //             distinct = false;
    //             break;
    //         }
    //         st.insert(s[check]);
    //     }
    //     return distinct;
    // }
    int lengthOfLongestSubstring(string s) {
        int n =s.length();
        if(n == 1) return 1;
        int maxlength = 0;
        
        int i = 0; 
       
        set<char> st;

        // st.insert(s[i]);
        
        for (int j = 0; j < n; j++){
            while(st.find(s[j]) != st.end()){
                
                st.erase(s[i]);
                i++;
                // maxlength = max(1 , maxlength);
            }
            st.insert(s[j]);
            maxlength = max(maxlength , j - i + 1);
        }
        return maxlength;
    }
};
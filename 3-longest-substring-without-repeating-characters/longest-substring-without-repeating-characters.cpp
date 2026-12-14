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
       
        int arr[256] = {0};

        // st.insert(s[i]);
        
        for (int j = 0; j < n; j++){
            while(arr[s[j]] == 1){
                
                arr[s[i]] = 0;
                i++;
                // maxlength = max(1 , maxlength);
            }
            arr[s[j]] = 1;
            maxlength = max(maxlength , j - i + 1);
        }
        return maxlength;
    }
};
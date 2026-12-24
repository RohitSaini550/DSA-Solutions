class Solution {
public:
    // bool isvalid(string &curr){
    //     int balance = 0;

    //     for(char s: curr){
    //         if(balance < 0) return false;
    //         if(s == '(' ) balance += 1;
    //         else balance -= 1;
    //     }

    //     if(balance < 0) return false;
    //     return balance == 0;
    // }
    void generate(vector<string>& ans , string &curr , int opencnt , int closecnt , int lastpos){
        if(curr.size() == lastpos){
            ans.push_back(curr);
            return;
        }

        if(opencnt < lastpos / 2){
            curr.push_back('(');
            generate(ans , curr , opencnt + 1 , closecnt , lastpos);
            curr.pop_back();
        }

        if(closecnt < opencnt){
        curr.push_back(')');
        generate(ans , curr , opencnt , closecnt + 1 , lastpos);
        curr.pop_back();
        }

    }
    vector<string> generateParenthesis(int n) {
        // if(n == 0) return ' ';
        int lastposition = 2 * n;
        vector<string> ans;
        string curr = "";

        generate(ans , curr , 0 , 0 , lastposition);

        return ans;
    }
};
class Solution {
public:
    bool isvalid(string &curr){
        int balance = 0;

        for(char s: curr){
            if(balance < 0) return false;
            if(s == '(' ) balance += 1;
            else balance -= 1;
        }

        if(balance < 0) return false;
        return balance == 0;
    }
    void generate(vector<string>& ans , string &curr , int pos , int lastPos){
        if(pos == lastPos){
            if(isvalid(curr)){
                ans.push_back(curr);
                return;
            }
            else return;
        }

        curr.push_back('(');
        generate(ans , curr , pos+1 , lastPos);
        curr.pop_back();

        curr.push_back(')');
        generate(ans , curr , pos+1 , lastPos);
        curr.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        // if(n == 0) return ' ';
        int lastposition = 2 * n;
        int position = 0;
        vector<string> ans;
        string curr = "";

        generate(ans , curr , position , lastposition);

        return ans;
    }
};
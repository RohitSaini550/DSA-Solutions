class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        if(n == 0) return 0;
        
        int maxi = 0;
        unordered_map<int, int>mpp;
        int left = 0;
        int right = 0;
        while(left < n && right < n){
            mpp[fruits[right]]++;
            if(mpp.size() <= 2){
                maxi = max(maxi , right - left + 1);
                // right++;
            }
            else{
                mpp[fruits[left]]--;
                if(mpp[fruits[left]] == 0){
                    mpp.erase(fruits[left]);
                }
                left++;
            }
            right++;
        }
        return maxi;
    }
};
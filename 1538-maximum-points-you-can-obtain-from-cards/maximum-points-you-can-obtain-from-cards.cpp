class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        if(k < 0 || k > n) return -1;
        if(k == 0) return 0;
        int ans = 0;
        if(k == n){
            for(int i = 0; i < n; i++){
                ans += cardPoints[i];
            }
            return ans;
        }

        int maxscore = INT_MIN;
        
            int leftsum = 0;
            for(int left = 0 ; left <= k - 1; left++) leftsum += cardPoints[left];
            maxscore = max(maxscore , leftsum);

            int rightsum = 0;
            int rightidx = n-1;
            for(int i = k-1; i >= 0; i--){
                leftsum -= cardPoints[i];
                rightsum += cardPoints[rightidx--];
                maxscore = max(maxscore , leftsum + rightsum);
            }
                
        return maxscore;
    }
};
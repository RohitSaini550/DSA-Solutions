class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        
        int zerocnt = 0;
        int left = 0;
        int right = 0;
        int maxi = 0;
        while(right < n && left < n){
            if(nums[right] == 1){
                maxi = max(maxi , right - left + 1);
                right++;
            }
            else if(nums[right] == 0 && zerocnt < k){
                zerocnt++;
                maxi = max(maxi , right - left + 1);
                right++;
            }
            
            else{
                while(nums[left] != 0){
                    left++;
                }
                while(zerocnt >= k){
                    left++;
                    zerocnt--;
                }
            }
        }
        return maxi;
    }
};
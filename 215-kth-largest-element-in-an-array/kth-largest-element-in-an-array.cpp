class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin() , nums.end());

        int ans = -1;
        int cnt = 0;

        for(int i = n-1; i >= 0;i--){
            cnt++;
            if(cnt == k){
                ans = nums[i];
                break;
            }
            // else{
            //     if(nums[i] == nums[i + 1]){
            //         i++;
            //     }
            // }
        }
        return ans;
    }
};
class Solution {
public:
    int fun(vector<int>&nums , int left , int right ){
        int pivot = nums[left];
        int i = left + 1;
        int j = right;
        while(i <= j){
            if(nums[i] < pivot && nums[j] > pivot){
                swap(nums[i] , nums[j]);
                i++;
                j--;
            }
            if(nums[i] >= pivot) i++;
            if(nums[j] <= pivot) j--;
        }
        swap(nums[left] , nums[j]);
        return j;
    }
    int findKthLargest(vector<int>& nums, int k){
        
        int n = nums.size();
        if(nums.size() == 1) return nums[0];
        // int ans = -1;
        int left = 0;
        int right = n-1;

        int pivot_idx = 0;
        while(true){
            pivot_idx = fun(nums , left , right);
            if(pivot_idx == k - 1){
                break;
            }

            else if(pivot_idx > k-1){
               right = pivot_idx - 1;
            }
            else{
                left = pivot_idx + 1;
            }
        }
        return nums[pivot_idx];
    }
};
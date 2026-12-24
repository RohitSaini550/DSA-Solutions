class Solution {
public:
    void print(vector<int> & nums ,vector<int>& ds,  vector<vector<int>> &ans ,int idx , int n){
        if(idx == n){
            ans.push_back(ds);
            return ;
        }

        ds.push_back(nums[idx]);
        print(nums , ds, ans,idx + 1 , n);
        ds.pop_back();
        print(nums , ds , ans , idx + 1, n);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> ds;
        print(nums ,ds , ans ,0, n);
        return ans;
    }
};
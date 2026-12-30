class Solution {
    private :
    void solve( vector<vector<int>> &ans , int index , vector<int> &nums){
        //base case
        if(index >= nums.size()){
            ans.push_back(nums);
            return ;
        }

        for(int j=index ; j< nums.size() ; j++){
            swap(nums[j],nums[index]);
            solve(ans , index+1 , nums);
            //backtarcking sab sahi krna
             swap(nums[j],nums[index]);
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        int index=0;

        solve(ans,index , nums);
        return ans;
    }
};
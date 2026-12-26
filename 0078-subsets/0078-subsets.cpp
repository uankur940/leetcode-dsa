class Solution {
private:
void solution(vector<int> nums ,  vector<int> output , int i ,   vector<vector<int>> & ans){
    if(i >= nums.size())
    {
        ans.push_back(output);
        return ;

    }

    //exclude
    solution(nums , output , i+1 , ans);
    //include
    int element = nums[i];
    output.push_back(element);
    solution(nums , output , i+1 , ans);
}
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>> ans;
        vector<int> output;

   int index=0;

        solution(nums , output , index , ans );
        return ans;
    }
};
class Solution {
    private:
    void solve(vector<vector<int>> &ans , vector<int> &output , vector<bool> &used , vector<int> &num ){
        //base caseee
        if(output.size() == num.size()){
            ans.push_back(output);
            return;
        }
   for(int i=0 ; i<num.size() ; i++){
    if(used[i]){
        continue;
    }
    
    used[i]=true;
     output.push_back(num[i]);

            solve(ans, output, used, num);

            output.pop_back();  
            used[i] = false;
        
   }

        }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> output;
    

    vector<bool> used(nums.size(),false);   //bool vector banao nums size ka or sabko false kardo

        solve(ans , output , used , nums);
        return ans;
    }
};
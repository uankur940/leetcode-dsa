class Solution {
    private:
    void solve(string digit , string output , vector<string> &ans , int index , string mapping[]){

        //  BASE CASE 
        if(index >= digit.length()){
            ans.push_back(output);
            return;
        }

        //TO GET THE INT OF CHARACTER OF ANY DIGIT WE HAVE TO DO '0' jab digit 0 se 9 ho tab na 
        int number = digit[index] - '0';
    string value = mapping[number];


        for(int i=0;  i<value.length() ; i++){
                  output.push_back(value[i]);
   solve(digit , output , ans , index +1 , mapping);
   output.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        
        vector<string> ans;

        string output = "";
        int index=0;

    string mapping[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
 

 if(digits==""){
    return ans;

 }
    solve(digits , output , ans , index , mapping);
    return ans;

    }
};
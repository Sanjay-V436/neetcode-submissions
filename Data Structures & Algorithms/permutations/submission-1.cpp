class Solution {
public:
    void backtracking(vector<int> &nums,vector<int> &temp,vector<bool> &used,vector<vector<int>> &ans){
        if(nums.size()==temp.size()){
            ans.push_back(temp);
            return ;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]==false){
                temp.push_back(nums[i]);
                used[i]=true;
                backtracking(nums,temp,used,ans);
                temp.pop_back();
                used[i]=false; 
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> temp;
        vector<bool> used(nums.size(),false);
        vector<vector<int>> ans;
        backtracking(nums,temp,used,ans);
        return ans;
    }
};
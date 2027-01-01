class Solution {
public:
    void solve(vector<int> &nums,vector<int> &path,int index,vector<vector<int>> &ans){
        ans.push_back(path);
        for(int i=index ;i<nums.size();i++){
            if(i>index && nums[i]==nums[i-1]){
                continue;
            }
            path.push_back(nums[i]);
            solve(nums,path,i+1,ans);
            path.pop_back();
        }

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> path;
        vector<vector<int>>ans;
        solve(nums,path,0,ans);
        return ans;
    }
};
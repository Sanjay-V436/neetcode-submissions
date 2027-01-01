class Solution {
public:
    void solve(int n,int open,int close,string &path,vector<string> &ans){
        if(2*n==path.size()){
            ans.push_back(path);
            return;
        }
        if(open<n){
            path.push_back('(');
            solve(n,open+1,close,path,ans);
            path.pop_back();
        }
        if(close<open){
            path.push_back(')');
            solve(n,open,close+1,path,ans);
            path.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string path="";
        solve(n,0,0,path,ans);
        return ans;
    }
};
class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> a;
        int left=0;
        int si=s.size();
        int maxf=0;
        int ans=0;
        for(int r=0;r<si;r++){
             a[s[r]]++;
             maxf=max(maxf,a[s[r]]);
             while((r-left+1)-maxf>k){
                a[s[left]]--;
                left++;
             }
             ans=max(ans,r-left+1);
        }
        return ans;
    }
};

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        int maxs=0;
        unordered_set<int> a;
        for(int r=0;r<s.size();r++){
            while(a.find(s[r])!=a.end()){
                a.erase(s[left]);
                left++;
            }
            a.insert(s[r]);
            maxs=max(maxs,r-left+1);
        }
        return maxs;
        
    }
};

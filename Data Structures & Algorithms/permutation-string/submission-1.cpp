class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> a;
        unordered_map<char,int> b;

        int left=0;
        if(s1.size()>s2.size()){
            return false;
        }
        for(char c:s1){
            a[c]++;
        }
        for(int i=0;i<s1.size();i++){
            b[s2[i]]++;
        }
        if(a==b){
            return true;
        }
        int  window=s1.size();
        for(int i=window;i<s2.size();i++){
            b[s2[i]]++;
            b[s2[left]]--;
            if(b[s2[left]]==0){
                b.erase(s2[left]);
            }
            left++;
            if(a==b){
                return true;
            }
        }
        return false;
        
        
    }
};

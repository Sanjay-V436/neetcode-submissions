class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right=heights.size()-1;
        int vol;
        int ans=0;
        while(left<right){
            int s=min(heights[left],heights[right]);
            vol=s*(right-left);
            if(heights[left]<heights[right]){
                left++;
            }
            else{
                right--;
            }
            ans=max(ans,vol);
        }
        return ans;
    }
};

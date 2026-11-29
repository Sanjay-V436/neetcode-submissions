class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left=0;
        int maxprofit=0;
        int profit=0;
        for(int right=1;right<prices.size();right++){
            if(prices[left]<prices[right]){
                profit=prices[right]-prices[left];
                maxprofit=max(maxprofit,profit);
            }
            if(prices[right]<prices[left]){
                left=right;
            }
            
        }
        return maxprofit;
    }
};

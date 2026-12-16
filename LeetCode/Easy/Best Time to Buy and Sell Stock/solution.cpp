class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i = 0 ; 
        int maxP = 0 ;
        for(int j = 1 ; j < prices.size() ; j++){
            if(prices[i] < prices[j]){
                int profit = prices[j] - prices[i] ;
                maxP = max(maxP , profit);
            } 
            else {
                i = j;
    

            }
        }
        return maxP; 
    }
};
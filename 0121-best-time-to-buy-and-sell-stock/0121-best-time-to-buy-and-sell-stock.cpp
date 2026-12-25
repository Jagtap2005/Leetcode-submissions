class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // int i = 0;
        // int j = prices.size()-1;
        // int ans = 0;
        // while(i < prices.size()-1){

        //     if(i == j){
        //         i++;
        //         j = prices.size()-1;
        //     }

        //     if(ans < prices[j]-prices[i])
        //     ans = prices[j]-prices[i];
        //     else
        //     j--;
        // }

        // return ans;



        int maxprofite = 0;
        int bestbuy = prices[0];

        for(int i = 1 ; i < prices.size() ; i++){
            if(prices[i] > bestbuy)
            maxprofite = max(maxprofite , prices[i]-bestbuy);

            bestbuy = min(bestbuy , prices[i]);
        }

        return maxprofite;
    }
};
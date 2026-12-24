class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int len=prices.size();
        if(len<2) return 0;
        int profit =0,lo=prices[0];
        for(auto&z:prices){
        if(z>lo){
            profit+=z-lo;
        }
        lo=z;
        }
        return profit;
    }
};
class Solution {
public:
    int maxProfit(vector<int>& prices) {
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
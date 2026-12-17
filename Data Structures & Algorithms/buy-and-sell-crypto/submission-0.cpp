class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mp=0;
        for(int i=0;i<prices.size();i++){
            int t=prices[i];
            
            for(int j=i+1;j<prices.size();j++){
               
                int d=prices[j]-prices[i];
                mp=max(mp,d);
            }
        }
        return mp;
    }
};

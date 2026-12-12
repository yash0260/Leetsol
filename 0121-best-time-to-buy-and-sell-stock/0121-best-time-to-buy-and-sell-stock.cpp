class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int ans=0;
        int k=INT_MAX;
        for(int i=0;i<n;i++){
     k=min(k,prices[i]);
     ans=max(ans,prices[i]-k);
        }
return ans;
    }
};
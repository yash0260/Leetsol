class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        int a=INT_MIN;
        for(int i=0;i<n;i++){
            a=max(a,bulbs[i]);
        }
    vector<int>arr(a+1,-1);
    for(int i=0;i<n;i++){
        if(arr[bulbs[i]]==-1){
            arr[bulbs[i]]=1;
        }else if(arr[bulbs[i]]==1){
            arr[bulbs[i]]=-1;
        }
    }
    vector<int>ans;
    for(int i=0;i<=a;i++){
        if(arr[i]==1){
        ans.push_back(i);
        }
    }
    return ans;

    }
};
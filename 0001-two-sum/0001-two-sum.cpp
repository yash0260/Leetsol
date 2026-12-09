class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>arr;
        map<int,int>mpp;
        for(int i=0;i<n;i++){
            int k=target-nums[i];
            if (mpp.find(k)!=mpp.end()){
                arr.push_back(i);
                arr.push_back(mpp[k]);
                return arr;
            }
            mpp[nums[i]]=i;
        }
        return arr;
    }
};
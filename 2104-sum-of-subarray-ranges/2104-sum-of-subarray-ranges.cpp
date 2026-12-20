class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        long long sum=0;
        int n=arr.size();
        for(int i=0;i<n;i++){
int longest=arr[i];
int smallest=arr[i];
for(int j=i+1;j<n;j++){
    longest=max(longest,arr[j]);
    smallest=min(smallest,arr[j]);
    sum=sum+(longest-smallest);
}
        }
        return sum;
    }
};
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        sort(strs.begin(),strs.end());
        string a=strs[0];
        string k=strs[n-1];
        int len=0;
        for(int i=0;i<a.size();i++){
            if(a[i]==k[i]){
                len++;
            }else{
                break;
            }
        }
        return a.substr(0,len);
    }
};
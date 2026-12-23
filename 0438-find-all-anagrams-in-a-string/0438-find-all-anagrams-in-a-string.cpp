class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        int n=s.size();
        int m=p.size();
        vector<int>freqp(26,0);
        for(int i=0;i<m;i++){
            freqp[p[i]-'a']++;
        }
        for(int i=0;i<=n-m;i++){
            vector<int>freqs(26,0);
            for(int j=i;j<i+m;j++){
                freqs[s[j]-'a']++;
            }
            if(freqs==freqp){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
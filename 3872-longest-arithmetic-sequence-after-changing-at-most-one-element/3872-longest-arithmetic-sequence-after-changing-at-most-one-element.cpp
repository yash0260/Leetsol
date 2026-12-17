class Solution {
public:
    int longestArithmetic(vector<int>& a) {
     int n = a.size();
        if (n <= 2) return n;
        
        vector<int> d(n - 1), l(n - 1, 1), r(n - 1, 1);
        for (int i = 0; i < n - 1; ++i) d[i] = a[i+1] - a[i];
        
        for (int i = 1; i < n - 1; ++i) 
            if (d[i] == d[i-1]) l[i] = l[i-1] + 1;
            
        for (int i = n - 3; i >= 0; --i) 
            if (d[i] == d[i+1]) r[i] = r[i+1] + 1;
            
        int ans = 0;
        for (int i = 0; i < n - 1; ++i) {
            ans = max(ans, min(n - 1, l[i] + 1));
            
            if (i > 0 && (d[i-1] + d[i]) % 2 == 0) {
                int df = (d[i-1] + d[i]) / 2;
                
                int left = 0;
                if (i >= 2 && d[i-2] == df) {
                    left = l[i-2];
                }
                
                int right = 0;
                if (i + 1 < n - 1 && d[i+1] == df) {
                    right = r[i+1];
                }
                
                ans = max(ans, left + right + 2);
            }
        }
    
        return ans + 1;
            
       
    }
};
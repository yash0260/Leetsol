
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        // Step 1: Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 2: Store frequencies of distinct characters
        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Step 3: Sort frequencies in descending order
        sort(v.rbegin(), v.rend());

        // Step 4: Delete all occurrences beyond k characters
        int ans = 0;

        for (int i = k; i < v.size(); i++) {
            ans += v[i];
        }

        return ans;
    }
};

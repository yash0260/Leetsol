class Solution {
public:
    vector<int> parent, size;

    int findParent(int node) {
        if (parent[node] == node)
            return node;

        return parent[node] = findParent(parent[node]);
    }

    void unionBySize(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);

        if (pu == pv)
            return;

        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect all given pairs
        for (auto &it : pairs) {
            unionBySize(it[0], it[1]);
        }

        // Group indices by their ultimate parent
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[findParent(i)].push_back(i);
        }

        // Sort characters of each component
        for (auto &it : mp) {

            vector<int>& indices = it.second;
            string temp = "";

            for (int idx : indices) {
                temp += s[idx];
            }

            sort(temp.begin(), temp.end());

            // Place sorted characters back
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = temp[i];
            }
        }

        return s;
    }
};
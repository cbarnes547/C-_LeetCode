class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int, int>> rows;
        for (int i = 0; i < mat.size(); i++) {
            int cnt = lower_bound(mat[i].begin(), mat[i].end(), 0, greater<int>()) - mat[i].begin();
            rows.push_back({cnt, i});
        }
        sort(rows.begin(), rows.end());

        vector<int> ans;
        for (int i = 0; i < k; i++) ans.push_back(rows[i].second);
        return ans;
    }
};
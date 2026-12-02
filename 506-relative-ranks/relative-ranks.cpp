class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return score[a] > score[b]; });

        vector<string> ans(n);
        for (int r = 0; r < n; r++) {
            if (r == 0)      ans[idx[r]] = "Gold Medal";
            else if (r == 1) ans[idx[r]] = "Silver Medal";
            else if (r == 2) ans[idx[r]] = "Bronze Medal";
            else             ans[idx[r]] = to_string(r + 1);
        }
        return ans;
    }
};
class Solution {
public:
    vector<long long> maximumSegmentSum(vector<int>& nums, vector<int>& removeQueries) {
        int n = nums.size();
        vector<int> parent(n, -1);
        vector<long long> segSum(n, 0);
        vector<long long> ans(n, 0);

        auto find = [&](auto& self, int x) -> int {
            if (parent[x] == x) return x;
            return parent[x] = self(self, parent[x]);
        };

        auto unite = [&](int a, int b) {
            a = find(find, a);
            b = find(find, b);
            if (a != b) {
                parent[b] = a;
                segSum[a] += segSum[b];
            }
        };

        long long maxSum = 0;
        for (int i = n - 1; i >= 0; --i) {
            ans[i] = maxSum;
            int idx = removeQueries[i];
            parent[idx] = idx;
            segSum[idx] = nums[idx];

            if (idx > 0 && parent[idx - 1] != -1) {
                unite(idx, idx - 1);
            }
            if (idx + 1 < n && parent[idx + 1] != -1) {
                unite(idx, idx + 1);
            }
            maxSum = max(maxSum, segSum[find(find, idx)]);
        }
        return ans;
    }
};
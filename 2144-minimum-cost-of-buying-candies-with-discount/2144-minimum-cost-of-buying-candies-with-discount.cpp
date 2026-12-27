class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.rbegin(), cost.rend());
        int total = 0;
        for(int i =0; i <(int)cost.size(); ++i) {
            if(i % 3 != 2) {
                total += cost[i];
            }
        }
        return total;
    }
};
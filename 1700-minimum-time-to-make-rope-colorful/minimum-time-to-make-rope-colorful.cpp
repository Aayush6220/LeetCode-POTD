
class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n = colors.size();
        int mincount = 0;

        int i = 0;

        while (i < n - 1) {
            if (colors[i] == colors[i + 1]) {
                mincount += min(neededTime[i], neededTime[i + 1]);

                neededTime[i + 1] = max(neededTime[i], neededTime[i + 1]);
            }
            i++;
        }

        return mincount;
    }
};

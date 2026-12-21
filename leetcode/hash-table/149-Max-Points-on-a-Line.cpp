class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {

        int n = points.size();

        if (n <= 2) return n;

        int ans = 0;

        for (int i = 0; i < n; i++) {

            unordered_map<string, int> mp;

            int duplicate = 0;
            int best = 0;

            for (int j = i + 1; j < n; j++) {

                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                // Handle duplicate points
                if (dx == 0 && dy == 0) {
                    duplicate++;
                    continue;
                }

                // Normalize slope using GCD
                int g = gcd(abs(dx), abs(dy));

                dx /= g;
                dy /= g;

                // Normalize vertical and horizontal slopes
                if (dx == 0) {
                    dy = 1;
                }
                else if (dy == 0) {
                    dx = 1;
                }
                else if (dx < 0) {
                    dx = -dx;
                    dy = -dy;
                }

                // Store normalized slope
                string slope = to_string(dx) + "/" + to_string(dy);

                mp[slope]++;

                best = max(best, mp[slope]);
            }

            ans = max(ans, best + duplicate + 1);
        }

        return ans;
    }
};
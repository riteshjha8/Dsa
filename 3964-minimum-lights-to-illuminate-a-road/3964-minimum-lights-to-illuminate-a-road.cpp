class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Greedily install additional bulbs
        int ans = 0;
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active == 0) {
                ans++;

                // Install bulb at i + 1 if possible
                active++;

                int r = min(n - 1, i + 2);
                diff[r + 1]--;
            }
        }

        return ans;
    }
};
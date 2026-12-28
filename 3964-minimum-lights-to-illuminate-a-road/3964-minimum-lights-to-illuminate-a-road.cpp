class Solution {
public:
    int minLights(vector<int>& lights) {
         int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int count = 0;
        int cover = 0;

        for(int i = 0; i < n; i++) {
            cover += diff[i];

            // Current position is not illuminated
            if(cover == 0) {
                count++;

                // Install bulb at i+1 if possible
                int pos = min(n - 1, i + 1);

                // It illuminates [pos-1, pos+1].
                // Since we move left to right, update coverage.
                diff[i + 1]++;

                if(pos + 2 < n) {
                    diff[pos + 2]--;
                }
            }
        }

        return count;
    }
};
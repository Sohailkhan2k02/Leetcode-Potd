class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);

        // Count occurrences of each bulb
        for (int bulb : bulbs) {
            freq[bulb]++;
        }

        vector<int> ans;

        // Odd frequency means the bulb is ON
        for (int i = 1; i <= 100; i++) {
            if (freq[i] % 2 != 0) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

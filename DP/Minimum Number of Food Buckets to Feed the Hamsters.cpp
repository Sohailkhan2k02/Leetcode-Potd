class Solution {
public:
    int minimumBuckets(string& hamsters) {
        int ans = 0;

        for (int i = 0; i < hamsters.size(); i++) {
            if (hamsters[i] == 'H') {
                int left = i - 1;
                int right = i + 1;

                if (left == -1) {
                    left = i;
                }
                if (right == hamsters.size()) {
                    right = i;
                }

                if (hamsters[left] == 'S') {
                    continue;
                }

                if (hamsters[right] == '.') {
                    hamsters[right] = 'S';
                    ans++;
                    continue;
                }

                if (hamsters[left] == '.') {
                    hamsters[left] = 'S';
                    ans++;
                    continue;
                }

                return -1;
            }
        }

        return ans;
    }
};

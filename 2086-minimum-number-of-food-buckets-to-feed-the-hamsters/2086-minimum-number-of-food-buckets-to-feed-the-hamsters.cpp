class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            if (h[i] == 'H') {

                if (i - 1 >= 0 && h[i - 1] == 'B') {
                    continue;
                }

                if (i + 1 < n && h[i + 1] == '.') {
                    h[i + 1] = 'B';
                    cnt++;
                }
                else if (i - 1 >= 0 && h[i - 1] == '.') {
                    h[i - 1] = 'B';
                    cnt++;
                }
                else {
                    return -1;
                }
            }
        }

        return cnt;
    }
};
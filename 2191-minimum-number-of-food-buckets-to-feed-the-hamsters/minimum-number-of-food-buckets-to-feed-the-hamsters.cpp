
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] != 'H')
                continue;

            // Already has a bucket on left
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // Place bucket on right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }

            // Place bucket on left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }

            else {
                return -1;
            }
        }

        return count;
    }
};

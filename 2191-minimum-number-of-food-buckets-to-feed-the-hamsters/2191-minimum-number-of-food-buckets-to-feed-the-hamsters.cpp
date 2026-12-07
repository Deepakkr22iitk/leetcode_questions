class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for(int i = 0; i < n; i++) {
            // Skip empty positions and buckets
            if(hamsters[i] == '.' || hamsters[i] == 'B')
                continue;

            // Hamster is already being fed
            if(i - 1 >= 0 && hamsters[i - 1] == 'B')
                continue;

            // Prefer placing a bucket on the right
            if(i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // Otherwise, try placing it on the left
            else {
                if(i - 1 >= 0 && hamsters[i - 1] == '.')
                    count++;
                else
                    return -1;
            }
        }

        return count;
    }
};
class Solution {
public:
    int countBits(int n) {
        int cnt = 0;

        while (n > 0) {
            if (n & 1)
                cnt++;

            n = n >> 1;
        }

        return cnt;
    }

    int flipLights(int n, int presses) {
        n = min(n, 3);
        unordered_set<int> st;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = countBits(mask);

            // Check whether exactly presses are possible
            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            for (int i = 1; i <= n; i++) {
                int bulb = 1;

                // Button 1: Flip all bulbs
                if (mask & 1)
                    bulb ^= 1;

                // Button 2: Flip even bulbs
                if ((mask & 2) && i % 2 == 0)
                    bulb ^= 1;

                // Button 3: Flip odd bulbs
                if ((mask & 4) && i % 2 == 1)
                    bulb ^= 1;

                // Button 4: Flip bulbs at positions 3k + 1
                if ((mask & 8) && i % 3 == 1)
                    bulb ^= 1;

                // Encode the bulb configuration
                state = (state << 1) | bulb;
            }

            // Store unique configurations
            st.insert(state);
        }

        return st.size();
    }
};
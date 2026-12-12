class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max_elemnts[3] = {0, 0, 0};

        for (int num : nums) {
            if (abs(num) > abs(max_elemnts[0])) {
                max_elemnts[2] = max_elemnts[1];
                max_elemnts[1] = max_elemnts[0];
                max_elemnts[0] = num;
            } else if (abs(num) > abs(max_elemnts[1])) {
                max_elemnts[2] = max_elemnts[1];
                max_elemnts[1] = num;

            } else if (abs(num) > abs(max_elemnts[2])) {
                max_elemnts[2] = num;
            } else {
                continue;
            }
        }

        int state[3] = {0, 0, 0};
        short count_neg = 0;
        short count_nil = 0;

        for (int i = 0; i < 3; i++) {
            if (max_elemnts[i] > 0) {
                state[i] = 1;
            } else if (max_elemnts[i] < 0) {
                state[i] = -1;
                count_neg++;
            } else {
                count_nil++;
            }
        }

        long long int soln = 1;

        if (count_nil > 1) {
            return 0;
        } else if (state[0] * state[1] * state[2] == 0) {
            for (int i = 0; i < 3; i++) {
                if (state[i] == 0)
                    soln *= +100000;
                else
                    soln *= max_elemnts[i];
            }

        } else {
            int min_idx =
                (abs(max_elemnts[0]) < abs(max_elemnts[1])
                     ? (abs(max_elemnts[0]) < abs(max_elemnts[2]) ? 0 : 2)
                     : (abs(max_elemnts[1]) < abs(max_elemnts[2]) ? 1 : 2));

            for (int i = 0; i < 3; i++) {
                if (i == min_idx)
                    soln *= 100000;
                else
                    soln *= max_elemnts[i];
            }
        }

        if (soln < 0)
            soln *= -1;

        return soln;
    }
};
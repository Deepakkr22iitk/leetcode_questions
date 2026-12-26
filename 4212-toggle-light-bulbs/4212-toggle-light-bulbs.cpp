class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<bool> check(101, false);

        for (int i = 0; i < bulbs.size(); i++) {
            int bulb = bulbs[i];
            check[bulb] = !check[bulb];
        }

        for (int i = 1; i < 101; i++) {
            if (check[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
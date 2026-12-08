class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int mini=INT_MAX, miniInd=0;
        long long preSum=0;
        long long postSum = accumulate(nums.begin(), nums.end(), 0LL);   // Total sum, 64-bit
        for(int i=0; i<n; i++){
            preSum += nums[i];          // Sum of nums[0..i]
            postSum -= nums[i];         // Sum of nums[i+1..n-1]
            long long rightAvg = (i==n-1)? 0:postSum/(n-1-i);   // Empty right part counts as 0
            long long avgDiff = abs(preSum/(i+1) - rightAvg);
            if(avgDiff < mini){         // Strict '<' keeps the smallest index on ties
                mini = avgDiff;
                miniInd = i;
            }
        }
        return miniInd;
    }
};
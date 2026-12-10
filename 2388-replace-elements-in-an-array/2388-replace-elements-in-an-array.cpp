class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m=operations.size();
        
        map<int,int> ind;
        for(int i=0;i<nums.size();++i)
        {
            ind[nums[i]]=i;
        }
        vector<int> ans=nums;
        for(int i=0;i<m;++i)
        {
            int pos=ind[operations[i][0]];
            ans[ind[operations[i][0]]]=operations[i][1];
            ind[operations[i][1]]=pos;
        }
        return ans;
    }
};
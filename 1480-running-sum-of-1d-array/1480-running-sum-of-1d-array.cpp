class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector <int> runninSum(nums.size());
        runninSum[0]=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            runninSum[i]=runninSum[i-1]+nums[i];
        }
        return runninSum;
    }
};
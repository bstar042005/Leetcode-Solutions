
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalSum=0;
        int sum1=0;
        for(int i=0;i<nums.size();i++)
        {
            totalSum += nums[i];
        }
        for(int i=0;i<nums.size();i++)
        {
            int sum2 = totalSum-sum1-nums[i];

            if(sum1==sum2)
            {
                return i;
            }

            sum1 += nums[i];
        }

        return -1;
    }
};

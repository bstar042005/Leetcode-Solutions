class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxArea=0;
        int i=0;
        int j=height.size()-1;
        int maxi=0;
        while(i<j)
        {
            maxArea=(j-i)*min(height[i],height[j]);
            maxi=max(maxArea,maxi);

            if(height[i]<height[j])
            {
                i++;
            }
            else
            {
                j--;
            }
        }
        return maxi;
    }
};
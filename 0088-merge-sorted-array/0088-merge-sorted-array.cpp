class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i=0;i<n;i++)
        {
            nums1[i+m]=nums2[i];
        }
        sort(nums1.begin(), nums1.end());
        // int i=0;
        // int j=nums1.size();
        // while(i<j)
        // {
        //     int mid=i+(j-i)/2;
        //     if()
        //     else if(i>mid)
        //     {
        //         j=mid;
        //     }
        //     else if()
        // }
    }
};
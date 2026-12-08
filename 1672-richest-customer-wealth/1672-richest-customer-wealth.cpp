class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        vector <int> ans(accounts.size());
        int n=accounts.size();
        int m=accounts[0].size();
        
        for(int i=0;i<n;i++)
        {
            ans[i]=accounts[i][0];
            for(int j=1;j<m;j++)
            {
                ans[i]=accounts[i][j]+ans[i];
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            if(ans[i]>maxi)
            {
                maxi=ans[i];
            }
        }
        return maxi;
    }
};
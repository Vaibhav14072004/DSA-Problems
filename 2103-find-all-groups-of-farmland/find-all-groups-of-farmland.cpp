// TC= O(N*M)
// SC= O(1)

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n= land.size();
        int m= land[0].size();

        vector<vector<int>> ans;
        
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(land[i][j]== 1)
                {
                    int x= i, y= j;
                   for(x= i; x< n && land[x][j]== 1; x++)
                   {
                       for(y= j; y< m && land[x][y]== 1; y++)
                       {
                           land[x][y]= 0;
                       }
                   }

                   vector<int> temp= {i, j, x-1, y-1};
                   ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};
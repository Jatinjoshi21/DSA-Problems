class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int> ans;
        int a = 0;
        int b = 0;
        int actual_sum = 0;
        int n = grid.size();
        unordered_set<int> s;
        for(int i = 0; i<grid.size(); i++){
            for(int j = 0; j<grid.size(); j++){
                actual_sum += grid[i][j];
                if(s.find(grid[i][j]) == s.end()){
                    s.insert(grid[i][j]);
                }
                else{
                    a = grid[i][j];
                    ans.push_back(a);
                }
            }
        }
        int expected_sum = ((n*n)*((n*n)+1))/2;
        b = expected_sum - actual_sum + a;
        ans.push_back(b);

        return ans;
    }
};
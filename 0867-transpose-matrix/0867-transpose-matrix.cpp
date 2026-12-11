class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m = matrix.size();     // 行数
        int n = matrix[0].size();  // 列数
        vector<vector<int>> result(n, vector<int>(m));
        for(int i = 0;i <m;i++)
        {
            for(int j = 0; j< n;j++)
            {
                result[j][i] = matrix[i][j];
            }
        }
        return result;
    }
};
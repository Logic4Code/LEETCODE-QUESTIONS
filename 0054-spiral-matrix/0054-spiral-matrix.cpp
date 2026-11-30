class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
int n = matrix.size();         
        int m = matrix[0].size();      
        int c = m * n;

        int sr = 0;        
        int er = n - 1;     
        int sc = 0;        
        int ec = m - 1;    

        int k = 0;
        while (k < c) {
            for (int i = sc; i <= ec && k < c; i++) {
                k++;
                ans.push_back(matrix[sr][i]);
            }
            sr++;

            for (int i = sr; i <= er && k < c; i++) {
                k++;
                ans.push_back(matrix[i][ec]);
            }
            ec--;

            for (int i = ec; i >= sc && k < c; i--) {
                k++;
                ans.push_back(matrix[er][i]);
            }
            er--;

            for (int i = er; i >= sr && k < c; i--) {
                k++;
                ans.push_back(matrix[i][sc]);
            }
            sc++;
        }
        return ans;
    }
};
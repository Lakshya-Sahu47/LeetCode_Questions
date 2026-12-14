class Solution {
public:
    int max_element(vector<vector<int>>& mat,int mid){
        int n = mat.size();
        int index = 0;
        int max_e = 0;
        for(int i = 0; i < n; i++){
            if(mat[i][mid] > max_e){
                max_e = mat[i][mid];
                index = i;
            }
        }
        return index;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int low = 0;
        int high = m - 1;
        while(low <= high){
            int mid = low + (high - low)/ 2;
            int i = max_element(mat, mid);
            int left = mid - 1 >= 0 ? mat[i][mid - 1] : -1;
            int right = mid + 1 < m ? mat[i][mid + 1] : -1;
            if(mat[i][mid] > left && mat[i][mid] > right){
                return {i, mid};
            }
            else if(mat[i][mid] < left){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return {-1, -1};
    }
};
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int r = matrix.size();
        int c = matrix[0].size();

        int n = r*c;

        int low = 0;
        int high = n- 1;
        int mid_r,mid_c;

        while(low <= high){
            int mid = low + (high - low)/2;



            mid_r = mid/c ; 
            mid_c = mid%c ;
        
            if(matrix[mid_r][mid_c]==target){
                return true;
            }
            else if(target < matrix[mid_r][mid_c]){
                high = mid - 1;
            }
            else if(target > matrix[mid_r][mid_c]){
                low = mid + 1;
            }

        }

        return false;


        
    }
};

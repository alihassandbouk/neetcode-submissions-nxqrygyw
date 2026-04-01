class Solution {
public:

    bool binary_search(vector<int>& nums, int target, int left, int right)
    {
        int middle = (left + right) / 2;
        
        if (nums[middle] == target)
            return true;
        else if(left >= right)
            return false;
        else if(nums[middle] < target)
            return binary_search(nums, target, middle + 1, right);
        else 
            return binary_search(nums, target, left, middle);

    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> nums(matrix.size() * matrix[0].size());
        for (int i = 0; i < matrix.size(); i++){
            for(int j =0; j< matrix[0].size() ; j++){
                nums[i * matrix[0].size() + j] = matrix[i][j];
            }
        }

        return binary_search(nums, target, 0, nums.size() - 1);
    }
};

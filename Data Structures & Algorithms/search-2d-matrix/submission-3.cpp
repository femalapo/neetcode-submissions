class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int top = 0;
        int bottom = matrix.size() - 1;

        while(bottom - top > 1)
        {   
            int mid = (top + bottom) / 2;
            int num = matrix[mid][0];
            if(target <= num) { bottom = mid; }
            else { top = mid; }
        }

        vector<int> arr = matrix[bottom];
        if(target >= matrix[top][0] && target < matrix[bottom][0])
        {
            arr = matrix[top];
        }

        cout << arr[0];
        return searchArr(arr, target);
    }

    bool searchArr(vector<int>& arr, int target)
    {
        int left = 0;
        int right = arr.size() - 1;
        
        while(left <= right)
        {
            int mid = (left + right) / 2;
            int num = arr[mid];
            if(target > num) { left = mid + 1; }
            else if(target < num) { right = mid - 1; }
            else { return true; }
        }

        return false;
    }
};

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        if(n == 1) { return 0; }

        vector<int> leftMost(n, -1);    // Index of tallest wall to left
        vector<int> rightMost(n, n);    // Index of tallest wall to right
        int maxIndex = 0;

        // Find leftmost wall
        for(int i = 1; i < n; i++)
        {
            if(height[i] < height[maxIndex])
            {
                leftMost[i] = maxIndex;
            }
            else
            {
                maxIndex = i;
            }
        }

        maxIndex = n - 1;

        // Find rightmost wall
        for(int i = n - 2; i >= 0; i--)
        {
            if(height[i] < height[maxIndex])
            {
                rightMost[i] = maxIndex;
            }
            else
            {
                maxIndex = i;
            }
        }

        //printArr(leftMost);
        //printArr(rightMost);

        int maxWater = 0;
        for(int i = 0; i < n; i++)
        {
            int l = leftMost[i];
            int r = rightMost[i];

            if(l == -1 || r == n) { continue; }

            maxWater += min(height[l], height[r]) - height[i];
        }

        return maxWater;
    }

    void printArr(vector<int> arr) {
        int n = arr.size();
        cout << "[";
        for(int i = 0; i < n; i++)
        {
            cout << arr[i];
            if(i != n-1) { cout << ","; }
        }
        cout << "]\n";
    }
};

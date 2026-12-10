class Solution
{
    public:
        vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations)
        {
            unordered_map<int, int> ind;
            int i, n = nums.size(), m = operations.size(), index;
            for (i = 0; i < n; i++)
                ind[nums[i]] = i;
            for (i = 0; i < m; i++)
            {
                index = ind[operations[i][0]];
                nums[index] = operations[i][1];
                ind.erase(operations[i][0]);
                ind[operations[i][1]] = index;
            }
            return nums;
        }
};
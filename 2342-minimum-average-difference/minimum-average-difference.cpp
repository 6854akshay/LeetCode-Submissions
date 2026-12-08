class Solution
{
    public:
        int minimumAverageDifference(vector<int>& nums)
        {
            long long pre = 0, suf = 0, i, n = nums.size(), minn = LLONG_MAX, index, diff;
            for (auto i : nums)
                suf += i;
            for (i = 0; i < n; i++)
            {
                pre+=nums[i];
                suf-=nums[i];
                diff = abs((pre / (i + 1)) - (n - 1 - i ? suf / (n - 1 - i) : 0));
                if (diff < minn)
                {
                    minn =  diff;
                    index = i;
                }
            }
            return index;
        }
};
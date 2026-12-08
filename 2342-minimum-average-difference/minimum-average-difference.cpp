class Solution
{
    public:
        int minimumAverageDifference(vector<int>& nums)
        {
            int l_avg = 0, r_avg = 0, i, n = nums.size(), minn = INT_MAX, index;
            long long l_sum = 0, r_sum = 0;
            for (auto i : nums)
                r_sum += i;
            for (i = 0; i < n; i++)
            {
                l_sum+=nums[i];
                r_sum-=nums[i];
                if (i == n - 1)
                    r_avg = 0;
                else
                    r_avg = r_sum / (n - i - 1);
                l_avg = l_sum / (i + 1);
                int diff = abs(l_avg - r_avg);
                if (diff < minn)
                {
                    minn =  diff;
                    index = i;
                }
            }
            return index;
        }
};
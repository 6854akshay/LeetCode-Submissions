class Solution
{
    public:
        string resultingString(string s)
        {
            int diff;
            string ans;
            for (auto i : s)
            {
                if (!ans.empty())
                {
                    diff = abs(i - ans.back());
                    if (diff == 1 || diff == 25)
                    {
                        ans.pop_back();
                        continue;
                    }
                }
                ans.push_back(i);
            }
            return ans;
        }
};
class Solution
{
    public:
        string resultingString(string s)
        {
            int top = 0, diff;
            for (char c : s)
            {
                if (top > 0)
                {
                    diff = abs(c - s[top - 1]);
                    if (diff == 1 || diff == 25)
                    {
                        --top;
                        continue;
                    }
                }
                s[top++] = c;
            }
            s.resize(top);
            return s;
        }
};
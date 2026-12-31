class Solution
{
    public:
        int findCenter(vector<vector<int>>& edges)
        {
            unordered_map<int, int> freq;
            int n = edges.size();
            for (auto i : edges)
            {
                freq[i[0]]++;
                freq[i[1]]++;
            }
            for (auto i : freq)
            {
                if (i.second == n)
                    return i.first;
            }
            return -1;
        }
};
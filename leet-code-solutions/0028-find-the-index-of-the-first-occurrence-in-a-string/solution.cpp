class Solution
{
public:
    int strStr(string haystack, string needle)
    {
        int n = haystack.size();
        int m = needle.size();

        for (int i = 0; i <= n - m; i++)
        {
            int c = 0;

            while (c < m && haystack[i + c] == needle[c])
            {
                c++;
            }
            if (c == m)
            {
                return i;
            }
        }
        return -1;
    }
};

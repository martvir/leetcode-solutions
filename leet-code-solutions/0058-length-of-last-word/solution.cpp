class Solution
{
public:
    int lengthOfLastWord(string s)
    {
        int c = 0;
        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (s[i] != ' ')
            {
                for (int j = i; (j >= 0 && s[j] != ' '); j--)
                {
                    c++;
                }
                break;
            }
        }
        return c;
    }
};

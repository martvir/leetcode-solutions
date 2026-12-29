class Solution
{
public:
    int lengthOfLastWord(string s)
    {
        int c = 0;
        int start = 0;

        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (s[i] != ' ')
            {
                start = i;
                break;
            }
        }

        for (int j = start; j >= 0; j--)
        {
            if (s[j] == ' ')
            {
                return c;
            }
            c++;
        }

        return c;
    }
};


class Solution
{
public:
    bool repeatedSubstringPattern(string s)
    {
        std::string t;
        std::string empty;

        for (int i = 0; i < s.size() / 2; i++)
        {
            t += s[i];

            if ((s.size() % t.size()) == 0)
            {
                for (int j = 0; j < s.size() / t.size(); j++)
                {
                    empty += t;
                }
                if (empty == s)
                {
                    return true;
                }
                else
                {
                    empty.clear();
                }
            }
        }
        return false;
    }
};


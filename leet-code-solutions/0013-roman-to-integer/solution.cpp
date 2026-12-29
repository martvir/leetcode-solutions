class Solution
{
public:
    int romanToInt(string s)
    {
        std::vector<int> v;
        int value = 0;

        for (int i = 0; i < s.size(); i++)
        {
            v.push_back(
                s[i] == 'I' ? 1 :
                s[i] == 'V' ? 5 :
                s[i] == 'X' ? 10 :
                s[i] == 'L' ? 50 :
                s[i] == 'C' ? 100 :
                s[i] == 'D' ? 500 :
                s[i] == 'M' ? 1000 : 0
            );
        }

        for (int j = s.size() - 1; j >= 0; j--)
        {
            if (j > 0 && v[j] > v[j - 1])
            {
                value += (v[j] - v[j - 1]);
                j--;
            }
            else
            {
                value += v[j];
            }
        }

        return value;
    }
};


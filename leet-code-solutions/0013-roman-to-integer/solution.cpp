class Solution
{
public:
    int romanToInt(string s)
    {
        int value = 0;
        std::vector<int> nums;

        for (int i = 0; i < s.size(); i++)
        {
            nums.push_back(
                s[i] == 'I' ? 1 : s[i] == 'V' ? 5
                              : s[i] == 'X'   ? 10
                              : s[i] == 'L'   ? 50
                              : s[i] == 'C'   ? 100
                              : s[i] == 'D'   ? 500
                              : s[i] == 'M'   ? 1000
                                              : 0);
        }

        for (int i = nums.size() - 1; i >= 0; i--)
        {
            if (i > 0 && nums[i] > nums[i - 1])
            {
                value += (nums[i] - nums[i - 1]);
                i--;
            }
            else
            {
                value += nums[i];
            }
        }

        return value;
    }
};

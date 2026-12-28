class Solution
{
public:
    bool isMonotonic(vector<int> &nums)
    {
        int c = 0;
        int d = 0;

        for (int i = 0; i < nums.size() - 1; i++)
        {
            if (nums[i] >= nums[i + 1])
            {
                c++;
            }
        }
        for (int j = 0; j < nums.size() - 1; j++)
        {
            if (nums[j] <= nums[j + 1])
            {
                d++;
            }
        }

        return c == nums.size() - 1 || d == nums.size() - 1 ? true : false;
    }
};

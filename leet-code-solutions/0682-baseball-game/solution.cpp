class Solution {
public:
    int calPoints(vector<string>& operations) {
        std::vector<int> nums;
        int value = 0;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] != "C" && operations[i] != "D" &&
                operations[i] != "+") {
                nums.push_back(stoi(operations[i]));
            }
            else if (operations[i] == "C") {
                nums.pop_back();
            }
            else if (operations[i] == "D") {
                nums.push_back(nums.back() * 2);
            }
            else if (operations[i] == "+") {
                nums.push_back(nums.back() + nums[nums.size() - 2]);
            }
        }
        for (int i = 0; i < nums.size(); i++) {
            value += nums[i];
        }
        return value;
    }
};

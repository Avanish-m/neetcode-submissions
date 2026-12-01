class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int result = 1;
        int haszero = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                result *= nums[i];
            } else {
                haszero++;
            }
        }
        std::vector<int> output;
        for(int number : nums) {
            if (haszero == 0) {
                output.push_back(result / number);
            } else if (haszero == 1) {
                if (number != 0) {
                    output.push_back(0);
                } else {
                    output.push_back(result);
                }
            } else {
                output.push_back(0);
            }
        }

        return output;
    }
};

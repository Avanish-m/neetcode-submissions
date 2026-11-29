class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> answer;
        std::unordered_map<int, int> hashmap;
        for (int i = 0; i < nums.size(); i++) {
            hashmap[nums[i]] = i;
        }

        for (int i = 0; i < nums.size(); i++) {

            if (hashmap.contains(target - nums[i]) == 1 && i != hashmap[target - nums[i]]) {
                answer.push_back(i);
                answer.push_back(hashmap[target - nums[i]]);
                return answer;

            }
        }

    }
};

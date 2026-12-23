class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int index = 0;
        while (index < nums.size()) {
            for (int i = index + 1; i < nums.size(); ++i) {
                if (nums.at(index) == nums.at(i)) {
                    return true;
                }
            }
            ++index;
        }
        return false;
    }
};
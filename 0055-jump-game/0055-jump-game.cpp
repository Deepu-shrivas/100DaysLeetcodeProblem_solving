
class Solution {
public:
    bool canJump(vector<int>& nums) {

        int maxReach = 0;

        for (int index = 0; index < nums.size(); index++) {

            // Check if current index is reachable
            if (index > maxReach) {
                return false;
            }

            // Update maximum reachable index
            maxReach = max(maxReach, index + nums[index]);
        }

        return true;
    }
};

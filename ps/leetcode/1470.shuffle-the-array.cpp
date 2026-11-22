/*
 * @lc app=leetcode id=1470 lang=cpp
 *
 * [1470] Shuffle the Array
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> returnArray = {};
        int ytrack = n;
        for (int i = 0; i < n; i++)
        {
            returnArray.push_back(nums[i]);
            returnArray.push_back(nums[ytrack]);
            ytrack++;

        }
        return returnArray;
        
    }
};
// @lc code=end


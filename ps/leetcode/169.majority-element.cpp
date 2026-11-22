/*
 * @lc app=leetcode id=169 lang=cpp
 *
 * [169] Majority Element
 */
#include <vector>
#include <map>

using namespace std;

// @lc code=start
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map <int, int> countMap;
        for (int i = 0; i < nums.size(); i++){
            if(countMap.count(nums[i]) > 0){
                countMap[nums[i]]++;
            } else {
                countMap[nums[i]] = 1;
            }
        }

        for(auto &n: countMap){
            if(n.second > nums.size()/2 ){
                return n.first;
            }
        }
        return -1;
    }
};
// @lc code=end


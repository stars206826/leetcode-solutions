/*
题目：1. 两数之和 (Two Sum)
难度：简单

【题目描述】
给定一个整数数组 nums 和一个整数目标值 target，
请你在该数组中找出和为目标值 target 的那两个整数，并返回它们的下标。

你可以假设每种输入只会对应一个答案。
但是，数组中同一个元素在答案里不能重复出现。

你可以按任意顺序返回答案。

【示例】
输入：nums = [2,7,11,15], target = 9
输出：[0,1]
解释：因为 nums[0] + nums[1] == 9 ，返回 [0,1]。

【解题思路】
1. 暴力枚举：
   - 遍历数组中的每一对数，检查它们的和是否等于 target。
   - 时间复杂度：O(n^2)
   - 空间复杂度：O(1)
   - 优点：思路简单，直接。
   - 缺点：效率较低。

2. 哈希表优化：
   - 用哈希表记录已经访问过的数字及其下标。
   - 每遍历一个数，检查 target - 当前数 是否在哈希表中。
   - 如果在，就找到答案；否则将当前数存入哈希表。
   - 时间复杂度：O(n)
   - 空间复杂度：O(n)
   - 优点：效率高。
   - 缺点：需要额外空间。
*/

// ✅ 方法一：暴力枚举
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] + nums[j] == target) {
                    return { i, j };
                }
            }
        }
        return {};
    }
};

// ✅ 方法二：哈希表优化
/*
#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for (int i = 0; i < nums.size(); i++) {
            if (mp.count(target - nums[i])) {
                return {mp[target - nums[i]], i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};
*/


// Problem: Two Sum
// Platform: LeetCode
// Pattern: Two Pointers / Hashing

// Approach:
// Use hashmap to store visited elements
// Check if complement exists

// Time: O(n)
// Space: O(n)

// Revision: Level 1

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            int rem = target - nums[i];
            if(mp.count(rem)) {
                return {mp[rem], i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = obj.twoSum(nums, target);

    for(int i : result) {
        cout << i << " ";
    }

    return 0;
}
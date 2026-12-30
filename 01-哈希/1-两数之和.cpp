#include <bits/stdc++.h>

using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> temp;
    for (int i = 0; i < nums.size(); i ++) temp[nums[i]] = i;
    for (int i = 0; i < nums.size(); i ++) {
        int need = target - nums[i];
        if (temp.count(need) && i != temp[need]) return {i, temp[need]};
    }
    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> res = twoSum(nums, target);
    for (int i = 0; i < res.size(); i ++) cout << res[i] << " ";
    return 0;
}
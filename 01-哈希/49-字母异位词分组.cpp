#include <bits/stdc++.h>

using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> temp;
    for (string& str : strs) {
        string key = str; //下面sort是原地排序，所以要复制一份
        sort(key.begin(), key.end());
        temp[key].push_back(str);
    }
    vector<vector<string>> res;
    for (auto& it : temp) res.push_back(it.second);
    return res;
}

int main() {
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ans;
vector<int> curr;
vector<bool> used;

void backtrack(vector<int>& nums) {
    if (curr.size() == nums.size()) {
        ans.push_back(curr);
        return;
    }

    for (int i = 0; i < nums.size(); i++) {
        if (used[i]) continue;

        used[i] = true;
        curr.push_back(nums[i]);

        backtrack(nums);

        curr.pop_back();
        used[i] = false;
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    used.assign(nums.size(), false);
    backtrack(nums);
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    vector<vector<int>> result = permute(nums);

    for (auto &v : result) {
        for (int x : v)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}

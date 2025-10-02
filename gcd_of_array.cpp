#include <bits/stdc++.h>
using namespace std;

int findGCD(vector<int>& nums) {
    return gcd(*min_element(nums.begin(), nums.end()),
               *max_element(nums.begin(), nums.end()));
}

int main() {
    vector<int> nums = {2, 5, 6, 9, 10};
    cout << findGCD(nums) << endl;
    return 0;
}

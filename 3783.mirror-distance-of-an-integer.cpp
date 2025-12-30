/*
 * @lc app=leetcode id=3783 lang=cpp
 *
 * [3783] Mirror Distance of an Integer
 */

// @lc code=start
class Solution {
public:
int reverse(int n) {
    int z = 0;
    while (n > 0) {
        z = z * 10 + n % 10;
        n /= 10;
    }
    return z;
}


    int mirrorDistance(int n) {
        return abs(n - reverse(n));
    }
};
// @lc code=end


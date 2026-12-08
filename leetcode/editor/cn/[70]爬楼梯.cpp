//假设你正在爬楼梯。需要 n 阶你才能到达楼顶。 
//
// 每次你可以爬 1 或 2 个台阶。你有多少种不同的方法可以爬到楼顶呢？ 
//
// 
//
// 示例 1： 
//
// 
//输入：n = 2
//输出：2
//解释：有两种方法可以爬到楼顶。
//1. 1 阶 + 1 阶
//2. 2 阶 
//
// 示例 2： 
//
// 
//输入：n = 3
//输出：3
//解释：有三种方法可以爬到楼顶。
//1. 1 阶 + 1 阶 + 1 阶
//2. 1 阶 + 2 阶
//3. 2 阶 + 1 阶
// 
//
// 
//
// 提示： 
//
// 
// 1 <= n <= 45 
// 
//
// Related Topics 记忆化 数学 动态规划 👍 4160 👎 0


//leetcode submit region begin(Prohibit modification and deletion)
// class Solution {
// public:
//     int climbStairs(int n) {
//         if (n<=1)
//             return n;
//         vector<int> dp(n+1);
//         dp[1]=1;
//         dp[2]=2;
//         for (int i = 3; i <= n; ++i) {
//             dp[i]=dp[i-1]+dp[i-2];
//
//         }
//         return dp[n];
//     }
// };


// 版本二
class Solution {
public:
    int climbStairs(int n) {
        if (n <= 1) return n;
        int dp[3];
        dp[1] = 1;
        dp[2] = 2;
        for (int i = 3; i <= n; i++) {
            int sum = dp[1] + dp[2];
            dp[1] = dp[2];
            dp[2] = sum;
        }
        return dp[2];//🦖和斐波那契数列一个情况维护两个变量。
    }
};
//leetcode submit region end(Prohibit modification and deletion)

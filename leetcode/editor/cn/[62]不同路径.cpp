//一个机器人位于一个 m x n 网格的左上角 （起始点在下图中标记为 “Start” ）。 
//
// 机器人每次只能向下或者向右移动一步。机器人试图达到网格的右下角（在下图中标记为 “Finish” ）。 
//
// 问总共有多少条不同的路径？ 
//
// 
//
// 示例 1： 
// 
// 
//输入：m = 3, n = 7
//输出：28 
//
// 示例 2： 
//
// 
//输入：m = 3, n = 2
//输出：3
//解释：
//从左上角开始，总共有 3 条路径可以到达右下角。
//1. 向右 -> 向下 -> 向下
//2. 向下 -> 向下 -> 向右
//3. 向下 -> 向右 -> 向下
// 
//
// 示例 3： 
//
// 
//输入：m = 7, n = 3
//输出：28
// 
//
// 示例 4： 
//
// 
//输入：m = 3, n = 3
//输出：6 
//
// 
//
// 提示： 
//
// 
// 1 <= m, n <= 100 
// 题目数据保证答案小于等于 2 * 10⁹ 
// 
//
// Related Topics 数学 动态规划 组合数学 👍 2406 👎 0


//leetcode submit region begin(Prohibit modification and deletion)

//法一深度搜索先不整
//法二动态规划维护dp数组
// class Solution {
// public:
//     int uniquePaths(int m, int n) {
//         //1. `vector<int>(n, 0)`构造一个一维 vector，里面有 `n` 个 `int`，全部填 0 → 代表**一行，共 n 个格子**。
//         //2. `vector<vector<int>>(m, 上面那一行)`把上面这一行重复构造 `m` 次，拼成二维表：
//         //比起 int dp[3][4] = {0};强好多好多。
//         vector<vector<int>> dp(m,vector<int>(n,0));//🦖新的写法！
//         for (int i = 0; i < m; ++i) {
//             dp[i][0]=1;
//         }
//         for (int i = 0; i < n; ++i) {
//             dp[0][i]=1;
//         }
//         //🦖必须从1开始否则下界会丢失！
//         for (int i = 1; i < m; ++i) {
//             for (int j = 1; j < n; ++j) {
//                 dp[i][j]=dp[i-1][j]+dp[i][j-1];
//             }
//         }
//         return dp[m-1][n-1];
//     }
// };
//法三数论处理
class Solution {
public:
    int uniquePaths(int m, int n) {
        long long numerator=1;
        int denominator=m-1;
        int count=m-1;
        int t=m+n-2;
        //🦖拍案叫绝的优化方式！直接除去优化算术大小
        while (count--) {
            numerator*=(t--);
            while (denominator!=0 && numerator%denominator==0) {
                numerator/=denominator;// 能整除就立刻约掉
                denominator--;//然后除数-1
            }
        }
        return static_cast<int>(numerator);
    }
};
//leetcode submit region end(Prohibit modification and deletion)

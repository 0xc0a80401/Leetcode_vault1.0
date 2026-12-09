//给你二叉树的根节点 root ，返回其节点值的 层序遍历 。 （即逐层地，从左到右访问所有节点）。
//
//
//
// 示例 1：
//
//
//输入：root = [3,9,20,null,null,15,7]
//输出：[[3],[9,20],[15,7]]
//
//
// 示例 2：
//
//
//输入：root = [1]
//输出：[[1]]
//
//
// 示例 3：
//
//
//输入：root = []
//输出：[]
//
//
//
//
// 提示：
//
//
// 树中节点数目在范围 [0, 2000] 内
// -1000 <= Node.val <= 1000
//
//
// Related Topics 树 广度优先搜索 二叉树 👍 2370 👎 0


//leetcode submit region begin(Prohibit modification and deletion)
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
// class Solution {
// public:
//     vector<vector<int>> levelOrder(TreeNode* root) {
//         /*
//         队列是 BFS 的核心，作用：
//         - 保存**待访问的树节点指针**；
//         - 保证顺序：先进先出，实现从左往右；
//         - 每一轮循环开始前，队列里刚好就是**当前这一层全部节点**。
//          */
//         queue<TreeNode*> que;
//         if (root!=nullptr)
//             que.push(root);
//         /*
//         `vec` 是**单层容器**：
//         - 每一层新开一个 `vec`；
//         - 把当前层所有节点的值依次塞进去；
//         - 一层遍历完成后，这个 vec 就代表这一层的结果。
//         */
//         vector<vector<int>> res;
//         while (!que.empty()) {
//             int size=que.size();
//             vector<int> vec;
//             for (int i = 0; i < size; ++i) {
//                 TreeNode* node=que.front();
//                 que.pop();
//                 vec.push_back(node->val);
//                 if (node->left) {
//                     que.push(node->left);
//                 }
//                 if (node->right) {
//                     que.push(node->right);
//                 }
//             }
//             //每一轮循环开始前，队列里刚好就是**当前这一层全部节点**。一层收集完回到vec
//             res.push_back(vec);
//         }
//         return res;
//      }
// };

//法二 是**DFS（深度优先）但是带上深度标记，按深度分组**，最后结果刚好和层序一样。class Solution {

/**
 * **这个递归代码，它并不是 “一层一层横着扫”（不是层序遍历的访问顺序）。
 * 它是竖着往下钻（DFS 深度优先），但是它带了一个标签 `depth`，
 * 用来记住这个节点属于第几层，然后把节点值放到对应的层里。最后凑出来的结果
 * ，刚好和层序遍历答案一样。**
 */
 class Solution {
 public:
     void order(TreeNode* cur, vector<vector<int>>& result, int depth)
     {
         //- `cur`：当前走到的节点
         //- `result`：最终二维结果，传引用，直接修改，不用拷贝
         //- `depth`：当前这个节点在第几层（从 0 开始）
         if (cur == nullptr) return;
         /*
         - `result.size()`：现在已经存了多少层；
         - `depth`：当前节点属于第几层；
         - 如果相等：说明**这一层还没有创建数组**，新建一个空的一维 vector 给这一层。
          */
         if (result.size() == depth)
                //vector<int>()是**调用 `vector<int>` 的默认构造函数，构造一个空的临时 `vector<int>` 对象**
             result.push_back(vector<int>());
         //把当前节点的值，放到它对应深度那一层的数组里。
         result[depth].push_back(cur->val);
         //先递归左孩子（深度 + 1），再递归右孩子（深度 + 1）。虽然是一路往左下钻（DFS），但是每个节点都知道自己属于第几层，值会被放到对应的层数组里。
         order(cur->left, result, depth + 1);
         order(cur->right, result, depth + 1);
     }
     vector<vector<int>> levelOrder(TreeNode* root) {
         vector<vector<int>> result;
         int depth = 0;
         order(root, result, depth);
         return result;
     }
 };





//leetcode submit region end(Prohibit modification and deletion)
//给定一个二叉树的 根节点 root。 
//
// 请找出该二叉树的 最底层 最左边 节点的值。 
//
// 
//
// 示例 1: 
//
// 
//
// 
//输入：root = [2,1,3]
//输出：1
//解释：最后一行是 [1, 3]，因此最左边的值是 1。
// 
//
// 示例 2: 
//
// 
//
// 
//输入：[1,2,3,4,null,5,6,null,null,7]
//输出：7
//解释：最后一层只有节点 7。 
//
// 
//
// 提示: 
//
// 
// 二叉树的节点个数的范围是 [1, 10⁴] 
// 
// -2³¹ <= Node.val <= 2³¹ - 1 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 666 👎 0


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
class Solution {
public:
    int findBottomLeftValue(TreeNode* root) {
        vector<vector<int>> res;
        queue<TreeNode*> que;

        if (root==nullptr) {
            return 0;
        }
        que.push(root);
        int ans=root->val;
        while (!que.empty()) {
            int size=que.size();
            ans=que.front()->val;
            vector<int> vec;
            for (int i = 0; i < size; ++i) {
                TreeNode* m=que.front();
                que.pop();
                //vec.push_back(m->val);
                if (m->left) {
                    que.push(m->left);
                }
                if (m->right) {
                    que.push(m->right);
                }

            }
            //res.push_back(vec);
        }
        return ans;
        //vector<int> vec0=res[res.size()-1];
        //return vec0[0];
        //🦖 新的方法
        //return res.back().front();
    }
};

//只记录最左边
// class Solution {
// public:
//     int findBottomLeftValue(TreeNode* root) {
//         queue<TreeNode*> que;
//         que.push(root);
//         int ans = root->val;
//         while (!que.empty()) {
//             int size = que.size();
//             ans = que.front()->val;      // 这一层第一个就是最左
//             while (size--) {
//                 TreeNode* m = que.front();
//                 que.pop();
//                 if (m->left)  que.push(m->left);
//                 if (m->right) que.push(m->right);
//             }
//         }
//         return ans;
//     }
// };


///dfs
// class Solution {
// public:
//     int maxDepth = INT_MIN;
//     int result;
//     void traversal(TreeNode* root, int depth) {
//         if (root->left == NULL && root->right == NULL) {
//             if (depth > maxDepth) {
//                 maxDepth = depth;
//                 result = root->val;
//             }
//             return;
//         }
//         if (root->left) {
//             traversal(root->left, depth + 1); // 隐藏着回溯
//         }
//         if (root->right) {
//             traversal(root->right, depth + 1); // 隐藏着回溯
//         }
//         return;
//     }
//     int findBottomLeftValue(TreeNode* root) {
//         traversal(root, 0);
//         return result;
//     }
// };

//leetcode submit region end(Prohibit modification and deletion)

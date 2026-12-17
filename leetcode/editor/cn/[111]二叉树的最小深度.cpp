//给定一个二叉树，找出其最小深度。 
//
// 最小深度是从根节点到最近叶子节点的最短路径上的节点数量。 
//
// 说明：叶子节点是指没有子节点的节点。 
//
// 
//
// 示例 1： 
// 
// 
//输入：root = [3,9,20,null,null,15,7]
//输出：2
// 
//
// 示例 2： 
//
// 
//输入：root = [2,null,3,null,4,null,5,null,6]
//输出：5
// 
//
// 
//
// 提示： 
//
// 
// 树中节点数的范围在 [0, 10⁵] 内 
// -1000 <= Node.val <= 1000 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 1359 👎 0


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
    int minDepth(TreeNode* root) {
        queue<TreeNode*> que;
        if (root!=nullptr) {
            que.push(root);
        }
        int deepdeep=0;
        while (!que.empty()) {
            int size=que.size();
            deepdeep++;

            for (int i = 0; i < size; ++i) {
                TreeNode* m=que.front();
                que.pop();
                //🦖判断是不是空的！！！
                if (m->left==nullptr&&m->right==nullptr) {
                    return deepdeep;
                }
                if (m->left) que.push(m->left);
                if (m->right) que.push(m->right);
            }
        }
        //
        return deepdeep;
    }
};

///法二 利用后序遍历 左右中 和最大深度还有一丢丢区别


class Solution {
public:
    int getDepth(TreeNode* node) {
        if (node == NULL) return 0;
        int leftDepth = getDepth(node->left);           // 左
        int rightDepth = getDepth(node->right);         // 右
        // 中
        // 当一个左子树为空，右不为空，这时并不是最低点
        if (node->left == NULL && node->right != NULL) {
            return 1 + rightDepth;
        }
        // 当一个右子树为空，左不为空，这时并不是最低点
        if (node->left != NULL && node->right == NULL) {
            return 1 + leftDepth;
        }
        int result = 1 + min(leftDepth, rightDepth);
        return result;
    }

    int minDepth(TreeNode* root) {
        return getDepth(root);
    }
};

///法三 利用前序遍历 中左右 和最大深度还有一丢丢区别


// class Solution {
// private:
//     int result;
//     void getdepth(TreeNode* node, int depth) {
//         // 函数递归终止条件
//         if (node == nullptr) {
//             return;
//         }
//         // 中，处理逻辑：判断是不是叶子结点
//         if (node -> left == nullptr && node->right == nullptr) {
//             result = min(result, depth);
//         }
//         if (node->left) { // 左
//             getdepth(node->left, depth + 1);
//         }
//         if (node->right) { // 右
//             getdepth(node->right, depth + 1);
//         }
//         return ;
//     }
//
// public:
//     int minDepth(TreeNode* root) {
//         if (root == nullptr) {
//             return 0;
//         }
//         result = INT_MAX;
//         getdepth(root, 1);
//         return result;
//     }
// };
//leetcode submit region end(Prohibit modification and deletion)

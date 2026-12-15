//给你一棵二叉树的根节点 root ，翻转这棵二叉树，并返回其根节点。 
//
// 
//
// 示例 1： 
//
// 
//
// 
//输入：root = [4,2,7,1,3,6,9]
//输出：[4,7,2,9,6,3,1]
// 
//
// 示例 2： 
//
// 
//
// 
//输入：root = [2,1,3]
//输出：[2,3,1]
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
// 树中节点数目范围在 [0, 100] 内 
// -100 <= Node.val <= 100 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 2141 👎 0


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
//法一递归比较好理解捏
// class Solution {
// public:
//     TreeNode* invertTree(TreeNode* root) {
//         if (root==nullptr) {
//             return nullptr;
//         }
//         //🦖`return;` 代表无返回值，是 `void` 函数的写法；放到这里属于语法 / 未定义行为，编译器会报警 / 报错。
//         TreeNode* temp=root->left;
//         root->left=root->right;
//         root->right=temp;
//
//         invertTree(root->left);
//         invertTree(root->right);
//         return root;
//     }
// };

//法二

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root==nullptr) {
            return root;
        }
        stack

    }
};


//leetcode submit region end(Prohibit modification and deletion)

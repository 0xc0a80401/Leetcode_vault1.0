//给定一个二叉树 root ，返回其最大深度。 
//
// 二叉树的 最大深度 是指从根节点到最远叶子节点的最长路径上的节点数。 
//
// 
//
// 示例 1： 
//
// 
//
// 
//
// 
//输入：root = [3,9,20,null,null,15,7]
//输出：3
// 
//
// 示例 2： 
//
// 
//输入：root = [1,null,2]
//输出：2
// 
//
// 
//
// 提示： 
//
// 
// 树中节点的数量在 [0, 10⁴] 区间内。 
// -100 <= Node.val <= 100 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 2174 👎 0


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
    int maxDepth(TreeNode* root) {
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
                if (m->left) que.push(m->left);
                if (m->right) que.push(m->right);
            }
        }
//
        return deepdeep;
    }
};

///法二 用递归dfs来做 左子树和右子树最大值 利用后序 左右中
// class Solution {
// public:
// int getdepth(TreeNode* node) {
//     if (node == NULL) return 0;
//     int leftdepth = getdepth(node->left);       // 左
//     int rightdepth = getdepth(node->right);     // 右
//     int depth = 1 + max(leftdepth, rightdepth); // 中
//     return depth;
// }
// int maxDepth(TreeNode* root) {
//     return getdepth(root);
// }
// };
//leetcode submit region end(Prohibit modification and deletion)


///法三 利用前序 中左右


class Solution {
public:
    int result;
    void getdepth(TreeNode* node,int depth) {
        result=depth>result?depth:result;
        //到叶子节点了就停下
        if (node->left==nullptr&&node->right==nullptr) {
            return ;
        }
        if (node->left) {
            depth++;
            getdepth(node->left,depth);
            depth--;//回到上一层
        }

        if (node->right) {
            depth++;
            getdepth(node->right,depth);
            depth--;//回到上一层
        }
        return ;
    }   

    int maxDepth(TreeNode* root) {
        result=0;
        if (root==nullptr) {
            return  0;
        }
        getdepth(root,1);
        return result;
    }
};




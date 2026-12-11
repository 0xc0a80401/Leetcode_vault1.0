//给定一棵二叉树的根节点 root ，请找出该二叉树中每一层的最大值。 
//
// 
//
// 示例1： 
//
// 
//
// 
//输入: root = [1,3,2,5,3,null,9]
//输出: [1,3,9]
// 
//
// 示例2： 
//
// 
//输入: root = [1,2,3]
//输出: [1,3]
// 
//
// 
//
// 提示： 
//
// 
// 二叉树的节点个数的范围是 [0,10⁴] 
// 
// -2³¹ <= Node.val <= 2³¹ - 1 
// 
//
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 419 👎 0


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
    vector<int> largestValues(TreeNode* root) {
        vector<int> vec0;
        queue<TreeNode*> que;
        if (root!=nullptr) {
            que.push(root);
        }
        while (!que.empty()) {
            int size=que.size();
            vector<int> vec;
            //正数：`0 ~ 2^31 - 1`
            //负数：`-2^31 ~ -1`
            int max0=-0x7fffffff-1;
            for (int i = 0; i < size; ++i) {
                TreeNode* m=que.front();
                que.pop();
                vec.push_back(m->val);
                max0=max(m->val,max0);
                if (m->left) {
                    que.push(m->left);
                }
                if (m->right) {
                    que.push(m->right);
                }
            }
            vec0.push_back(max0);
        }
        return vec0;
    }
};
//leetcode submit region end(Prohibit modification and deletion)

//给定两个整数数组 preorder 和 inorder ，其中 preorder 是二叉树的先序遍历， inorder 是同一棵树的中序遍历，请构造二叉树并
//返回其根节点。 
//
// 
//
// 示例 1: 
// 
// 
//输入: preorder = [3,9,20,15,7], inorder = [9,3,15,20,7]
//输出: [3,9,20,null,null,15,7]
// 
//
// 示例 2: 
//
// 
//输入: preorder = [-1], inorder = [-1]
//输出: [-1]
// 
//
// 
//
// 提示: 
//
// 
// 1 <= preorder.length <= 3000 
// inorder.length == preorder.length 
// -3000 <= preorder[i], inorder[i] <= 3000 
// preorder 和 inorder 均 无重复 元素 
// inorder 均出现在 preorder 
// preorder 保证 为二叉树的前序遍历序列 
// inorder 保证 为二叉树的中序遍历序列 
// 
//
// Related Topics 树 数组 哈希表 分治 二叉树 👍 2839 👎 0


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
private:
    TreeNode* traversal(vector<int>& preorder,vector<int>& inorder) {
        if (preorder.size()==0) {
            return nullptr;
        }
        int rootvalue=preorder[0];
        TreeNode* root=new TreeNode(rootvalue);

        if (preorder.size()==1) {
            return root;
        }

        int meiguoduizhang=0;
        for (; meiguoduizhang <inorder.size() ; ++meiguoduizhang) {
            if (inorder[meiguoduizhang]==rootvalue) {
                break;
            }
        }

        vector<int> leftInorder(inorder.begin(),inorder.begin()+meiguoduizhang);
        vector<int> rightInorder(inorder.begin()+meiguoduizhang+1,inorder.end());

        //不会写
        //postorder.resize(postorder.size() - 1);


        vector<int>leftPreorder(preorder.begin()+1,preorder.begin()+leftInorder.size()+1);
        vector<int>rightPreorder(preorder.begin()+leftInorder.size()+1,preorder.end());

        root->left=traversal(leftPreorder,leftInorder);
        root->right=traversal(rightPreorder,rightInorder);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
       return  traversal(preorder,inorder);
    }
};
//leetcode submit region end(Prohibit modification and deletion)
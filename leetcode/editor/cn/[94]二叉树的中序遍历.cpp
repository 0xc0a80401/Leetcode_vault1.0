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
**/
//法一递归


// class Solution {
// public:
// vector<int> inorderTraversal(TreeNode* root){
//          vector<int> res;
//          traversal(root,res);
//          return res;
//     }
//     void traversal(TreeNode* cur,vector<int>& ver) {
//          if (cur==nullptr)
//              return;
//         traversal(cur->left,ver);
//         ver.push_back(cur->val);
//         traversal(cur->right,ver);
//      }
//
//  };


//法二迭代
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        stack<TreeNode*> st;
        vector<int> result;
        TreeNode* cur = root;//多了这个要访问到底！
        while (cur != NULL || !st.empty()) {
            if (cur != NULL) { // 指针来访问节点，访问到最底层
                st.push(cur); // // 先存根，不急着输出
                cur = cur->left;                // 左
            } else {
                cur = st.top(); // 从栈里弹出的数据，就是要处理的数据（放进result数组里的数据）
                st.pop();
                result.push_back(cur->val);     // 中。   左走完了，才输出根
                cur = cur->right;               // 右
            }
        }
        return result;
    }
};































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
//法一递归
// class Solution {
// public:
//     vector<int> preorderTraversal(TreeNode* root) {
//         vector<int> res;
//         traversal(root,res);
//         return res;
//     }
//     void traversal(TreeNode* cur,vector<int>& ver){
//         if(cur==nullptr)
//             return;
//         ver.push_back(cur->val);
//         traversal(cur->left,ver);
//         traversal(cur->right,ver);
//     }
// };
//法二迭代
/*
弹出 → 记录根
压右
压左
 *
 *
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*>st;
        vector<int> result;
        if (root==nullptr)
            return result;
        st.push(root);
        while (!st.empty()) {
            TreeNode* node=st.top();//获得站顶部的值
            st.pop();//删除栈顶
            result.push_back(node->val);//vector数组尾部加一个
            if (node->right)
                st.push(node->right);//压到栈顶
            if (node->left)
                st.push(node->left);//压到栈顶
        }
        return result;
    }
};
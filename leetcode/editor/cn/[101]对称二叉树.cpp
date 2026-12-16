//给你一个二叉树的根节点 root ， 检查它是否轴对称。 
//
// 
//
// 示例 1： 
// 
// 
//输入：root = [1,2,2,3,4,4,3]
//输出：true
// 
//
// 示例 2： 
// 
// 
//输入：root = [1,2,2,null,3,null,3]
//输出：false
// 
//
// 
//
// 提示： 
//
// 
// 树中节点数目在范围 [1, 1000] 内 
// -100 <= Node.val <= 100 
// 
//
// 
//
// 进阶：你可以运用递归和迭代两种方法解决这个问题吗？ 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 3219 👎 0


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
///法一：层序遍历 （手动维护队列）
// class Solution {
// public:
//     bool isSymmetric(TreeNode* root) {
//         vector<vector<int>> res;
//         queue<TreeNode*> que;
//         if (root!=nullptr) {
//             que.push(root);
//         }
//         while (!que.empty()) {
//             int size=que.size();
//             vector<int> vec;
//             for (int i = 0; i < size; ++i) {
//                 TreeNode* m=que.front();
//                 que.pop();
//                 if (m!=nullptr) {
//                     vec.push_back(m->val);
//                     que.push(m->left);
//                     que.push(m->right);
//                 } else {
//                     vec.push_back(INT_MIN);
//                 }
//             }
//             // 🦖标准回文检查！！！套路
//             int l = 0, r = vec.size() - 1;
//             while (l < r) {
//                 if (vec[l] != vec[r]) return false;
//                 l++;
//                 r--;
//             }
//             //垃圾写法！
//             // for (int i = 0; i < vec.size(); ++i) {
//             //     for (int j = vec.size()-1; j >= 0; --j) {
//             //         if (vec[i]!=vec[j]) return false;
//             //     }
//             // }
//         }
//         return  true;
//     }
// };


///法二 递归
// class Solution {
// public:
//     bool compare(TreeNode* left, TreeNode* right) {
//         // 首先排除空节点的情况
//         if (left == NULL && right != NULL) return false;
//         else if (left != NULL && right == NULL) return false;
//         else if (left == NULL && right == NULL) return true;
//         // 排除了空节点，再排除数值不相同的情况
//         else if (left->val != right->val) return false;
//
//         // 此时就是：左右节点都不为空，且数值相同的情况
//         // 此时才做递归，做下一层的判断
//         bool outside = compare(left->left, right->right);   // 左子树：左、 右子树：右
//         bool inside = compare(left->right, right->left);    // 左子树：右、 右子树：左
//         bool isSame = outside && inside;                    // 左子树：中、 右子树：中 （逻辑处理）
//         return isSame;
//
//     }
//     bool isSymmetric(TreeNode* root) {
//         if (root == NULL) return true;
//         return compare(root->left, root->right);
//     }
// };

///法三 手动维护栈/或者队列 其实本质上是一样的。
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (root == NULL) return true;
        queue<TreeNode*> que;
        que.push(root->left);   // 将左子树头结点加入队列
        que.push(root->right);  // 将右子树头结点加入队列

        while (!que.empty()) {  // 接下来就要判断这两个树是否相互翻转
            TreeNode* leftNode = que.front(); que.pop();
            TreeNode* rightNode = que.front(); que.pop();
            if (!leftNode && !rightNode) {  // 左节点为空、右节点为空，此时说明是对称的
                continue;
            }

            // 左右一个节点不为空，或者都不为空但数值不相同，返回false
            if ((!leftNode || !rightNode || (leftNode->val != rightNode->val))) {
                return false;
            }
            que.push(leftNode->left);   // 加入左节点左孩子
            que.push(rightNode->right); // 加入右节点右孩子
            que.push(leftNode->right);  // 加入左节点右孩子
            que.push(rightNode->left);  // 加入右节点左孩子
        }
        return true;
    }
};

// class Solution {
// public:
//     bool isSymmetric(TreeNode* root) {
//         if (root == NULL) return true;
//         stack<TreeNode*> st; // 这里改成了栈
//         st.push(root->left);
//         st.push(root->right);
//         while (!st.empty()) {
//             TreeNode* rightNode = st.top(); st.pop();
//             TreeNode* leftNode = st.top(); st.pop();
//             if (!leftNode && !rightNode) {
//                 continue;
//             }
//             if ((!leftNode || !rightNode || (leftNode->val != rightNode->val))) {
//                 return false;
//             }
//             st.push(leftNode->left);
//             st.push(rightNode->right);
//             st.push(leftNode->right);
//             st.push(rightNode->left);
//         }
//         return true;
//     }
// };

//leetcode submit region end(Prohibit modification and deletion)

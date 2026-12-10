//给定一个非空二叉树的根节点
// root , 以数组的形式返回每一层节点的平均值。与实际答案相差 10⁻⁵ 以内的答案可以被接受。 
//
// 
//
// 示例 1： 
//
// 
//
// 
//输入：root = [3,9,20,null,null,15,7]
//输出：[3.00000,14.50000,11.00000]
//解释：第 0 层的平均值为 3,第 1 层的平均值为 14.5,第 2 层的平均值为 11 。
//因此返回 [3, 14.5, 11] 。
// 
//
// 示例 2: 
//
// 
//
// 
//输入：root = [3,9,20,15,7]
//输出：[3.00000,14.50000,11.00000]
// 
//
// 
//
// 提示： 
//
// 
// 
//
// 
// 树中节点数量在 [1, 10⁴] 范围内 
// -2³¹ <= Node.val <= 2³¹ - 1 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 572 👎 0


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
//     vector<double> averageOfLevels(TreeNode* root) {
//         vector<vector<int>> res;
//         vector<double> res0;
//         queue<TreeNode*> que;
//         if (root!=nullptr) {
//             que.push(root);
//         }
//
//         while (!que.empty()) {
//             //🦖每一层重新获取！不能放在外面！！！
//             int size=que.size();
//             vector<int> vec;
//             for (int i = 0; i < size; ++i) {
//                 TreeNode* m=que.front();
//                 que.pop();
//                 vec.push_back(m->val);
//                 if (m->left) {
//                     que.push(m->left);
//                 }
//                 if (m->right) {
//                     que.push(m->right);
//                 }
//             }
//             /**
//              * 🦖上古方法
//              */
//             // long long sum0=0;
//             // int size0=0;
//             // while (!vec.empty()) {
//             //     sum0+=vec.back();
//             //     vec.pop_back();
//             //     size0++;
//             // }
//             // double ans=double(sum0)/size0;
//             // res0.push_back(ans);
//             // sum0=0;
//             // size0=0;
//             /*
//              * 🦖新方法
//              */
//             long long sum0=0;
//             for (int val : vec) {
//                 sum0 += val;
//             }
//             double ans = static_cast<double>(sum0) / vec.size();//🦖新鲜转换，包括数组 哈希表 哈希集合
//             res0.push_back(ans);
//         }
//         return res0;
//     }
// };



//way 2

class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<vector<int>> res;
        vector<double> res0;
        queue<TreeNode*> que;
        if (root!=nullptr) {
            que.push(root);
        }

        while (!que.empty()) {
            //🦖每一层重新获取！不能放在外面！！！
            int size=que.size();
            double sum=0;//----
            vector<int> vec;
            for (int i = 0; i < size; ++i) {
                TreeNode* m=que.front();
                que.pop();
                vec.push_back(m->val);
                sum+=m->val;//-----
                if (m->left) {
                    que.push(m->left);
                }
                if (m->right) {
                    que.push(m->right);
                }
            }
            res0.push_back(sum/vec.size());//----
        }
        return res0;
    }
};

//leetcode submit region end(Prohibit modification and deletion)

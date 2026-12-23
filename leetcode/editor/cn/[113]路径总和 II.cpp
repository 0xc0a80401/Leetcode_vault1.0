//给你二叉树的根节点 root 和一个整数目标和 targetSum ，找出所有 从根节点到叶子节点 路径总和等于给定目标和的路径。 
//
// 叶子节点 是指没有子节点的节点。 
//
// 
// 
// 
// 
// 
//
// 示例 1： 
// 
// 
//输入：root = [5,4,8,11,null,13,4,7,2,null,null,5,1], targetSum = 22
//输出：[[5,4,11,2],[5,8,4,5]]
// 
//
// 示例 2： 
// 
// 
//输入：root = [1,2,3], targetSum = 5
//输出：[]
// 
//
// 示例 3： 
//
// 
//输入：root = [1,2], targetSum = 0
//输出：[]
// 
//
// 
//
// 提示： 
//
// 
// 树中节点总数在范围 [0, 5000] 内 
// -1000 <= Node.val <= 1000 
// -1000 <= targetSum <= 1000 
// 
//
// Related Topics 树 深度优先搜索 回溯 二叉树 👍 1257 👎 0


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
//🦖 利用一个全局变量来维护path 和 res
//112 只需要返回 true/false，count 是值传递，递归结束后自动恢复，不需要手动回溯。
// 113 需要保存完整路径，path 是一个不断变化的共享状态，因此必须：
class Solution {
public:
    vector<vector<int>> res;
    vector<int> path;

    void dfs(TreeNode* cur,int count){
        if (!cur->left&&!cur->right&&count==0) {
            res.push_back(path);
            return ;
        }

        if (!cur->left&&!cur->right) {
            return;
        }

        if (cur->left) {
            path.push_back(cur->left->val);
            dfs(cur->left,count-cur->left->val);
            path.pop_back();
        }
        if (cur->right) {
            path.push_back(cur->right->val);
            dfs(cur->right,count-cur->right->val);
            path.pop_back();
        }
        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        //vector<vector<int>> res;
        res.clear();
        path.clear();
        if (root==nullptr) return res;
        path.push_back(root->val);
        dfs(root,targetSum-root->val);
        return res;
    }
};
//leetcode submit region end(Prohibit modification and deletion)

class Solution {
private:
    //除了根节点以外，路径上的节点和是否等于 targetSum.是在进入 dfs(cur, count) 之后才减去孩子节点的值
    bool dfs(TreeNode* cur,int count) {
        if (!cur->left&&!cur->right&&count==0) return true;
        if (!cur->left&&!cur->right) return false;
        if (cur->left) {
            if (dfs(cur->left,count-cur->left->val)) {
                return true;
            }
        }
        if (cur->right) {
            if (dfs(cur->right,count-cur->right->val)) {
                return true;
            }
        }
        return false;
    }
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root==nullptr) {
            return false;
        }
       //return  dfs(root,targetSum-root->val);

    }
};



class solution {
private:
    vector<vector<int>> result;
    vector<int> path;
    // 递归函数不需要返回值，因为我们要遍历整个树
    void traversal(TreeNode* cur, int count) {
        if (!cur->left && !cur->right && count == 0) { // 遇到了叶子节点且找到了和为sum的路径
            result.push_back(path);
            return;
        }

        if (!cur->left && !cur->right) return ; // 遇到叶子节点而没有找到合适的边，直接返回

        if (cur->left) { // 左 （空节点不遍历）
            path.push_back(cur->left->val);
            count -= cur->left->val;
            traversal(cur->left, count);    // 递归
            count += cur->left->val;        // 回溯
            path.pop_back();                // 回溯
        }
        if (cur->right) { // 右 （空节点不遍历）
            path.push_back(cur->right->val);
            count -= cur->right->val;
            traversal(cur->right, count);   // 递归
            count += cur->right->val;       // 回溯
            path.pop_back();                // 回溯
        }
        return ;
    }

public:
    vector<vector<int>> pathSum(TreeNode* root, int sum) {
        result.clear();
        path.clear();
        if (root == NULL) return result;
        path.push_back(root->val); // 把根节点放进路径
        traversal(root, sum - root->val);
        return result;
    }
};
1层序遍历的本质需要记忆
``` cpp
 class Solution {
 public:
     void order(TreeNode* cur, vector<vector<int>>& result, int depth)
     {
         //- `cur`：当前走到的节点
         //- `result`：最终二维结果，传引用，直接修改，不用拷贝
         //- `depth`：当前这个节点在第几层（从 0 开始）
         if (cur == nullptr) return;
         /*
         - `result.size()`：现在已经存了多少层；
         - `depth`：当前节点属于第几层；
         - 如果相等：说明**这一层还没有创建数组**，新建一个空的一维 vector 给这一层。
          */
         if (result.size() == depth)
                //vector<int>()是**调用 `vector<int>` 的默认构造函数，构造一个空的临时 `vector<int>` 对象**
             result.push_back(vector<int>());
         //把当前节点的值，放到它对应深度那一层的数组里。
         result[depth].push_back(cur->val);
         //先递归左孩子（深度 + 1），再递归右孩子（深度 + 1）。虽然是一路往左下钻（DFS），但是每个节点都知道自己属于第几层，值会被放到对应的层数组里。
         order(cur->left, result, depth + 1);
         order(cur->right, result, depth + 1);
     }
     vector<vector<int>> levelOrder(TreeNode* root) {
         vector<vector<int>> result;
         int depth = 0;
         order(root, result, depth);
         return result;
     }
 };
```
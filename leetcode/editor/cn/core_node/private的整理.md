判断标准是：**这个方法或变量是否需要被外部调用**；它会不会递归并不影响这个判断。

- **`public`**：只留给外部使用的接口，也就是 LeetCode 评测时需要调用的函数。
- **`private`**：类内部的实现细节，包括递归辅助函数 `dfs`、内部状态变量 `res`、`path` 等。

以第 113 题为例，更规范的布局是：

```cpp
class Solution {
private:
    vector<vector<int>> res;
    vector<int> path;

    // 递归辅助函数：只给类内部用
    void dfs(TreeNode* cur, int count) {
        if (cur->left == nullptr && cur->right == nullptr) {
            if (count == 0) {
                res.push_back(path);
            }
            return;
        }

        if (cur->left) {
            path.push_back(cur->left->val);
            dfs(cur->left, count - cur->left->val);
            path.pop_back();
        }

        if (cur->right) {
            path.push_back(cur->right->val);
            dfs(cur->right, count - cur->right->val);
            path.pop_back();
        }
    }

public:
    // 题目要求提交的入口函数
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        res.clear();
        path.clear();

        if (root == nullptr) return res;

        path.push_back(root->val);
        dfs(root, targetSum - root->val);
        return res;
    }
};
```

对应关系是：

| 内容 | 建议位置 | 原因 |
|---|---|---|
| `pathSum` / `hasPathSum` / `maxDepth` | `public` | LeetCode 会调用它 |
| `dfs`、`getDepth` 等辅助函数 | `private` | 只用于内部递归 |
| `res`、`path`、`result` 等状态 | `private` | 外部不需要访问 |
| 辅助常量、辅助结构体 | `private` | 实现细节 |

把 `dfs`、`res`、`path` 放在 `public` 下也完全能通过，只是会向外部暴露多余接口。刷题时两种写法都可以；如果按工程规范，就只把入口函数放在 `public`。

如果只写一个函数，例如某些简单题不需要辅助函数，那么那个函数整体放在 `public` 下即可。

如果辅助函数不访问类中的成员变量，也可以写成 `static`：

```cpp
private:
    static void dfs(TreeNode* cur, int count);
```

不过这属于进一步优化，并非必须。当前阶段只需记住：**LeetCode 要调用的入口是 `public`，其余递归辅助函数和状态通常放 `private`。**
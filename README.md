<div align="center">

![Typing SVG](https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=28&pause=900&color=36BCF7&center=true&vCenter=true&width=780&lines=LeetCode+Vault+1.2+%F0%9F%9A%80;Keep+calm+and+solve+LeetCode;C%2B%2B+%C2%B7+Algorithms+%C2%B7+Data+Structures;One+problem+a+day+keeps+the+bugs+away)

# LeetCode Vault 1.2

**C++ 题解 · 算法笔记 · 33 题 · 31 只恐龙 🦖**

![C++](https://img.shields.io/badge/C%2B%2B-20-00599C?style=for-the-badge&logo=cplusplus&logoColor=white) ![CMake](https://img.shields.io/badge/CMake-4.x-064F8C?style=for-the-badge&logo=cmake&logoColor=white) ![CLion](https://img.shields.io/badge/CLion-2026.1-000000?style=for-the-badge&logo=clion&logoColor=white) ![LeetCode](https://img.shields.io/badge/LeetCode-China-FFA116?style=for-the-badge&logo=leetcode&logoColor=black) ![Git](https://img.shields.io/badge/Git-Version%20Control-F05032?style=for-the-badge&logo=git&logoColor=white)<br>
![Problems](https://img.shields.io/badge/Problems-33-36BCF7?style=flat-square) ![Solved](https://img.shields.io/badge/Solved-30-00B8A3?style=flat-square) ![Dinos](https://img.shields.io/badge/%F0%9F%A6%96%20Insights-31-FFC01E?style=flat-square) ![Last Commit](https://img.shields.io/github/last-commit/0xc0a80401/Leetcode_vault1.0?style=flat-square&color=36BCF7&label=Last%20Commit) ![Status](https://img.shields.io/badge/Status-Active-36BCF7?style=flat-square)

<sub>用 CLion + LeetCode Editor 在本地刷题，Git 记录每一次思考。</sub>

</div>

---

## 🌌 关于这个仓库

这里是 **本二星大斗师** 的力扣刷题仓库。

> 洛谷 ACM 先停下，这里收录用 IDE 刷 LeetCode 的记录。

不追求题量，追求每一道题都能讲清楚：

- 为什么用这个数据结构？
- 时间 / 空间复杂度是多少？
- 递归和迭代分别怎么写？
- 下次遇到同类题，能不能一眼看穿？

> 题目由 LeetCode Editor 插件拉到本地，解法与笔记在 CLion 中完成，最后通过 Git 同步到 GitHub。

## 🦖 恐龙机制

这个仓库有一条私有约定：

> **刷题时凡是出现「原来是这样 / 差点翻车 / 还能这么写」的瞬间，就在代码注释里放一只 🦖。**

🦖 不是"这题我不会"的标记，而是 **能力提升点** 的坐标——它记录的是「认知被改动的那一行」。所以它比"已通过 ✅"更值钱：✅ 只说明这题过了，🦖 说明我变了。

| 项        |     数量 |
| :------- | -----: |
| 🦖 标记总数  |     31 |
| 提炼后的独立洞察 |     24 |
| 覆盖题目     | 15 / 33 |

- 案例与提炼全表 → **[doc/DINOS.md](leetcode/editor/cn/doc/DINOS.md)**
- 24 条独立洞察，按「语法写法 / 边界不变量 / 算法洞见 / 复杂度 / 类型精度」分五类整理
- 同时记录了 7 处重复记账与 3 道空壳题（[98] / [343] / [3950]）

## 🧰 技术栈

<div align="center">  
  <img src="https://skillicons.dev/icons?i=cpp,cmake,git,github,windows,clion&theme=dark" alt="Tech Stack" />  
</div>

| 工具                  | 用途                      |
| :------------------ | :---------------------- |
| **C++20**           | 题解主语言，STL + 手写数据结构      |
| **CLion 2026.1**    | 本地 IDE，CMake 工程与调试      |
| **LeetCode Editor** | 拉题、生成模板、在线 Run / Submit |
| **CMake + Ninja**   | 构建系统，公共头文件统一注入          |
| **Git + GitHub**    | 版本管理，随时回滚每一次提交          |

## 📁 目录结构

```text
Clion_leetcode/
├── CMakeLists.txt              # CMake 构建配置（当前可执行目标为 [70]）
├── leetcode_common.h           # TreeNode / ListNode / 常用 STL
├── main.cpp
└── leetcode/editor/cn/
    ├── [62]不同路径.cpp
    ├── [94]二叉树的中序遍历.cpp
    ├── [102]二叉树的层序遍历.cpp
    ├── [637]二叉树的层平均值.cpp
    ├── ...                     # 共 33 道题
    ├── 🦀语法糖更新.md          # 凡是你没见过的语法糖都会更新在这里
    ├── core_node/
    │   ├── 二叉树相关的整理.md   # 核心笔记：七伤拳谱总纲（DFS / BFS / 层序 / 深度 / 翻转 / 对称）
    │   └── private的整理.md      # 核心笔记：public / private 的职责划分
    └── doc/
        ├── DINOS.md            # 🦖 能力提升点索引（ai帮忙写）
        ├── content/            # 题面缓存
        ├── note/               # leetcode插件对单个题目的笔记（插件生成）
        ├── solution/           # 站内题解缓存
        └── submission/         # 提交记录
```

## 📊 刷题进度

≥ 🦖 数量 = 该题标记的能力提升点个数，点进 [DINOS.md](leetcode/editor/cn/doc/DINOS.md) 看具体条目。

|   #  | 题目                |   难度   | 解法                        | 状态  |     🦖     |
| :--: | :---------------- | :----: |:--------------------------|:---:| :--------: |
|  62  | 不同路径              | Medium | DP / 组合数学（边乘边约）           |  ✅  |   🦖🦖🦖   |
|  63  | 不同路径 II           | Medium | DP + 障碍格置 0               |  ✅  |     🦖     |
|  70  | 爬楼梯               |  Easy  | DP / 滚动变量                 |  ✅  |     🦖     |
|  94  | 二叉树的中序遍历          |  Easy  | 1递归 / 2迭代（栈 + 指针）         |  ✅  |            |
|  98  | 验证二叉搜索树           | Medium | —                         | 🚧  |            |
| 101  | 对称二叉树              |  Easy  | 递归 / 队列成对 / 层序回文           |  ✅  |     🦖     |
|  102 | 二叉树的层序遍历          | Medium | BFS 队列 / DFS + depth 双视角  |  ✅  |            |
|  104 | 二叉树的最大深度          |  Easy  | BFS 计层 / 后序递归 / 前序 depth  |  ✅  |            |
| 105  | 从前序与中序遍历序列构造二叉树 | Medium | 递归 / 前序定根 + 中序切分         |  ✅  |            |
| 106  | 从中序与后序遍历序列构造二叉树 | Medium | 递归 / 后序定根 + 中序切分         |  ✅  | 🦖🦖🦖🦖🦖🦖 |
|  107 | 二叉树的层序遍历 II       | Medium | BFS + `reverse`           |  ✅  |            |
| 110  | 平衡二叉树             |  Easy  | 后序求高度 / -1 提前剪枝           |  ✅  |            |
|  111 | 二叉树的最小深度          |  Easy  | BFS 首个叶子 / 后序递归 / 前序 depth |  ✅  |     🦖     |
| 112  | 路径总和              |  Easy  | 递归 / 栈存（节点，路径和）          |  ✅  |            |
| 113  | 路径总和 II           | Medium | DFS 回溯 / `path` + `res`      |  ✅  |     🦖     |
|  116 | 填充每个节点的下一个右侧指针    | Medium | BFS 层内接 `next`            |  ✅  |    🦖🦖    |
|  117 | 填充每个节点的下一个右侧指针 II | Medium | 同上，非完美树同样成立               |  ✅  |    🦖🦖    |
|  144 | 二叉树的前序遍历          |  Easy  | 1递归 / 2迭代（栈，右先入）          |  ✅  |            |
|  145 | 二叉树的后序遍历          |  Easy  | 1递归 / 2前序反转               |  ✅  |            |
|  199 | 二叉树的右视图           | Medium | BFS 每层取尾（第一道 AC 的 Medium） |  ✅  |            |
| 222  | 完全二叉树的节点个数        | Medium | BFS 逐层计数                  |  ✅  |            |
|  226 | 翻转二叉树              |  Easy  | 递归 / 手动栈 / BFS             |  ✅  |    🦖🦖    |
|  257 | 二叉树的所有路径           |  Easy  | DFS 回溯 + 迭代栈              |  ✅  |     🦖     |
|  343 | 整数拆分              | Medium | —                         | 🚧  |            |
| 3950 | 恰好一对连续置位          |   New  | 位运算                       | 🚧  |            |
|  404 | 左叶子之和             |  Easy  | 迭代栈 / 递归                   |  ✅  |            |
|  429 | N 叉树的层序遍历         | Medium | BFS + `children` 列表       |  ✅  |            |
|  509 | 斐波那契数             |  Easy  | 递归 / 滚动变量                 |  ✅  |    🦖🦖    |
|  513 | 找树左下角的值           | Medium | BFS 每层第一个                 |  ✅  |     🦖     |
|  515 | 在每个树行中找最大值        | Medium | BFS 每层 `max`              |  ✅  |            |
|  637 | 二叉树的层平均值          |  Easy  | BFS 每层 `sum / size`       |  ✅  | 🦖🦖🦖🦖🦖 |
|  654 | 最大二叉树             | Medium | 递归 / 最大值下标切区间             |  ✅  |    🦖🦖    |
|  746 | 使用最小花费爬楼梯         |  Easy  | DP 两视角 / 滚动变量             |  ✅  |            |

> ✅ 本地方案完整 · ⚠️ 需小修 · 🚧 空壳未写

**覆盖**：树 26 · 动态规划 6 · 位运算 1<br>
**只拉了题面、未建题解文件**：21 合并两个有序链表 · 24 两两交换链表中的节点 · 46 全排列

## 🗂️ 24 条洞察速览

| 分类      | 洞察                                                |    出处    |
| :------ | :------------------------------------------------ | :------: |
| A 语法写法  | `vector<vector<int>>(m, vector<int>(n,0))` 一行造二维表 |    62    |
| A 语法写法  | `vector<int> dp[n+1]` 是数组不是 vector                |    509   |
| A 语法写法  | `(*m).next` ≡ `m->next`，`.` 优先级高于 `*`             |    116   |
| A 语法写法  | 求和不该 `pop_back` 吃掉容器                              |    637   |
| A 语法写法  | 非 `void` 函数不能只写 `return;`，每个分支都要有返回值           |    226   |
| A 语法写法  | 类型与变量名之间留空格：`TreeNode* m`                          |    226   |
| A 语法写法  | `break` 只跳出当前这一层循环                               |    106   |
| A 语法写法  | `vector(first, last)` 迭代器区间构造，左闭右开                 |    106   |
| A 语法写法  | `resize(n)` 调整长度：缩短时从末尾截断                        |    106   |
| A 语法写法  | 数字转字符串用 `to_string`，不能 `static_cast<string>`        |    257   |
| B 边界不变量 | DP 除部分值减少计算大小                                     |    62    |
| B 边界不变量 | BFS 最短解：叶子判定写在出队处                                 |    111   |
| B 边界不变量 | `size = que.size()` 必须在 `while` 内取                |    637   |
| B 边界不变量 | 禁止点/障碍 → 状态置 0，让转移自然吸收                            |    63    |
| B 边界不变量 | 共享状态手动回溯；值传递参数自动恢复                          |    113   |
| C 算法洞见  | 组合数边乘边约，防溢出免逆元                                    |    62    |
| C 算法洞见  | 队列顺序本身是信息：队首即同层下一个                                |    116   |
| C 算法洞见  | 回文判定用双指针收拢，别写 O(n²) 双层循环                           |    101   |
| C 算法洞见  | 后序末尾定根，中序切分左右                                     |    106   |
| C 算法洞见  | 构造树：递归返回子树根，父节点负责挂接                            |    106   |
| C 算法洞见  | 最大二叉树：最大值下标切左右区间                                 |    654   |
| C 算法洞见  | BFS 最后一层的第一个就是左下角                                 |    513   |
| D 复杂度   | 两个滚动变量维护                                          | 70 / 509 |
| E 类型精度  | 平均值先 `static_cast<double>` 再除学习了强制类型转换以外的手法       |    637   |

> 完整的「现象 → 提炼 → 迁移」写法在 [DINOS.md](leetcode/editor/cn/doc/DINOS.md)。

## 🗺️ 学习路线

- [x] 二叉树遍历：前 / 中 / 后（递归 + 迭代双写法）
- [x] 二叉树层序：BFS 队列 / DFS + depth 两种视角
- [x] 层序变体：右视图 · 层平均 · 层最大 · N 叉树 · `next` 指针
- [x] 二叉树进阶：翻转（226，递归 / 手写栈 / BFS）· 对称（101，递归 / 队列成对 / 层序回文）
- [x] 构造二叉树：105 前序 + 中序 · 106 中序 + 后序 · 654 最大二叉树
- [x] 路径问题：112 路径总和 · 113 路径总和 II（回溯）· 257 所有路径
- [x] 二叉树递归进阶：110 平衡二叉树 · 222 节点个数 · 404 左叶子之和 · 513 左下角
- [x] DP 入门：斐波那契 · 爬楼梯 · 最小花费爬楼梯（滚动变量）
- [x] DP 网格：不同路径 I / II
- [ ] 整数拆分（343，DP + 数学）
- [ ] 位运算（3950，相邻置位）
- [ ] 二叉搜索树：验证（98 空壳）· 增删
- [ ] 链表：21 合并 · 24 两两交换
- [ ] 回溯：46 全排列与剪枝
- [ ] 图论：BFS / DFS / 最短路
- [ ] ACM 模式：stdin / stdout 专项训练

## 🚀 本地运行

```bash
git clone https://github.com/0xc0a80401/Leetcode_vault1.0.git
cd Leetcode_vault1.0
cmake -S . -B cmake-build-debug
cmake --build cmake-build-debug
```

> 需要 CMake 4.x 和支持 C++20 的编译器（本仓库使用 CLion 自带 MinGW）。  
> 用 CLion 打开项目后按 `Ctrl+F9` 即可构建。

## 🔄 刷题工作流

```mermaid
flowchart LR
    A["LeetCode Editor<br/>拉取题目"] --> B["本地编写<br/>Solution"]
    B --> C["CLion 编译<br/>Ctrl + F9"]
    C --> D["插件 Run / Submit"]
    D --> E{"有认知冲击？"}
    E -- "有" --> F["注释里放 🦖"]
    E -- "没有" --> G["Git Commit"]
    F --> H["同步到 DINOS.md"]
    G --> A
    H --> G
```

## 📈 GitHub 数据

<div align="center">  
  <img height="150" src="https://github-readme-stats.vercel.app/api/pin/?username=0xc0a80401&repo=Leetcode_vault1.0&theme=tokyonight&hide_border=true&show_owner=true" alt="Repo Stats" />  
  <img height="150" src="https://github-readme-stats.vercel.app/api/top-langs/?username=0xc0a80401&layout=compact&theme=tokyonight&hide_border=true&langs_count=6" alt="Top Languages" />  
</div>

<div align="center">  
  <img src="https://streak-stats.demolab.com?user=0xc0a80401&theme=tokyonight&hide_border=true" alt="GitHub Streak" />  
</div>

## 📝 笔记

- 题面缓存：`leetcode/editor/cn/doc/content/`
- 个人笔记：`leetcode/editor/cn/doc/note/`（102 层序 / 104 最大最小深度四写法 / 746 两视角 DP）
- 核心笔记：`leetcode/editor/cn/core_node/二叉树相关的整理.md`（七伤拳谱：DFS / BFS、层序、深度、翻转、对称）
- 核心笔记：`leetcode/editor/cn/core_node/private的整理.md`（`public` / `private` 的职责划分）
- 语法糖：`leetcode/editor/cn/🦀语法糖更新.md`（pair 栈、vector 区间构造 / resize、to_string 等）
- 🦖 索引：`leetcode/editor/cn/doc/DINOS.md`
- 每道题的思考过程也写在代码注释里，和代码一起提交

---

<div align="center">

**“Talk is cheap. Show me the code.”**

⭐ 如果这个仓库对你有帮助，欢迎点个 Star！

<sub>Made with ❤️ and C++ · © 2026 0xAddr</sub>

</div>

![footer wave](https://capsule-render.vercel.app/api?type=waving&color=0:36BCF7,100:8A2BE2&height=100&section=footer)

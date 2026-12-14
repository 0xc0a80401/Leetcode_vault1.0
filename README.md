<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=28&pause=900&color=36BCF7&center=true&vCenter=true&width=780&lines=LeetCode+Vault+1.1+%F0%9F%9A%80;Keep+calm+and+solve+LeetCode;C%2B%2B+%C2%B7+Algorithms+%C2%B7+Data+Structures;One+problem+a+day+keeps+the+bugs+away" alt="Typing SVG" />

# LeetCode Vault 1.1

**C++ 题解 · 算法笔记 · 21 题 · 17 只恐龙 🦖**

[![C++](https://img.shields.io/badge/C%2B%2B-20-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![CMake](https://img.shields.io/badge/CMake-4.x-064F8C?style=for-the-badge&logo=cmake&logoColor=white)](https://cmake.org/)
[![CLion](https://img.shields.io/badge/CLion-2026.1-000000?style=for-the-badge&logo=clion&logoColor=white)](https://www.jetbrains.com/clion/)
[![LeetCode](https://img.shields.io/badge/LeetCode-China-FFA116?style=for-the-badge&logo=leetcode&logoColor=black)](https://leetcode.cn/)
[![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)](https://git-scm.com/)

[![Problems](https://img.shields.io/badge/Problems-21-36BCF7?style=flat-square)](#-刷题进度)
[![Solved](https://img.shields.io/badge/Solved-19-00B8A3?style=flat-square)](#-刷题进度)
[![Dinos](https://img.shields.io/badge/%F0%9F%A6%96-Insights-17-FFC01E?style=flat-square)](leetcode/editor/cn/doc/DINOS.md)
[![Last Commit](https://img.shields.io/github/last-commit/0xc0a80401/Leetcode_vault1.0?style=flat-square&color=36BCF7&label=Last%20Commit)](https://github.com/0xc0a80401/Leetcode_vault1.0/commits)
[![Status](https://img.shields.io/badge/Status-Active-36BCF7?style=flat-square)](#)

<sub>用 CLion + LeetCode Editor 在本地刷题，Git 记录每一次思考。</sub>

</div>

---

## 🌌 关于这个仓库

这里是 **本菜鸟** 的力扣刷题仓库。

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

| 项 | 数量 |
| :--- | ---: |
| 🦖 标记总数 | 17 |
| 提炼后的独立洞察 | 12 |
| 覆盖题目 | 8 / 21 |

- 案例与提炼全表 → **[doc/DINOS.md](leetcode/editor/cn/doc/DINOS.md)**
- 12 条独立洞察，按「语法写法 / 边界不变量 / 算法洞见 / 复杂度 / 类型精度」分五类整理
- 同时记录了重复记账与 3 处待修问题

## 🧰 技术栈

<div align="center">
  <img src="https://skillicons.dev/icons?i=cpp,cmake,git,github,windows,clion&theme=dark" alt="Tech Stack" />
</div>

| 工具 | 用途 |
| :--- | :--- |
| **C++20** | 题解主语言，STL + 手写数据结构 |
| **CLion 2026.1** | 本地 IDE，CMake 工程与调试 |
| **LeetCode Editor** | 拉题、生成模板、在线 Run / Submit |
| **CMake + Ninja** | 构建系统，公共头文件统一注入 |
| **Git + GitHub** | 版本管理，随时回滚每一次提交 |

## 📁 目录结构

```text
Clion_leetcode/
├── CMakeLists.txt              # 自动收集所有题目文件
├── leetcode_common.h           # TreeNode / ListNode / 常用 STL
├── main.cpp
└── leetcode/editor/cn/
    ├── [62]不同路径.cpp
    ├── [94]二叉树的中序遍历.cpp
    ├── [102]二叉树的层序遍历.cpp
    ├── [637]二叉树的层平均值.cpp
    ├── ...                     # 共 21 道题
    └── doc/
        ├── DINOS.md            # 🦖 能力提升点索引（12 条洞察）
        ├── content/            # 题面缓存
        ├── note/               # 个人笔记
        ├── solution/           # 站内题解缓存
        └── submission/         # 提交记录
```

## 📊 刷题进度

≥ 🦖 数量 = 该题标记的能力提升点个数，点进 [DINOS.md](leetcode/editor/cn/doc/DINOS.md) 看具体条目。

| # | 题目 | 难度 | 解法 | 状态 | 🦖 |
| :-: | :--- | :-: | :--- | :-: | :-: |
| 62 | 不同路径 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | DP / 组合数学（边乘边约） | ✅ | 🦖🦖🦖 |
| 63 | 不同路径 II | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | DP + 障碍格置 0 | ✅ | 🦖 |
| 70 | 爬楼梯 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | DP / 滚动变量 | ✅ | 🦖 |
| 94 | 二叉树的中序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 / 迭代（栈 + 指针） | ✅ | |
| 98 | 验证二叉搜索树 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | 中序遍历有序性 / 上下界 | ✅ | |
| 102 | 二叉树的层序遍历 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS 队列 / DFS + depth 双视角 | ✅ | |
| 104 | 二叉树的最大深度 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | BFS 计层（函数名待修） | ⚠️ | |
| 107 | 二叉树的层序遍历 II | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS + `reverse` | ✅ | |
| 111 | 二叉树的最小深度 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | BFS 首个叶子，出队判定 | ✅ | 🦖 |
| 116 | 填充每个节点的下一个右侧指针 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS 层内接 `next` | ✅ | 🦖🦖 |
| 117 | 填充每个节点的下一个右侧指针 II | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | 同上，非完美树同样成立 | ✅ | 🦖🦖 |
| 144 | 二叉树的前序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 / 迭代（栈，右先入） | ✅ | |
| 145 | 二叉树的后序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 / 前序反转 | ✅ | |
| 199 | 二叉树的右视图 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS 每层取尾（第一道 AC 的 Medium） | ✅ | |
| 343 | 整数拆分 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | — | 🚧 | |
| 3950 | 恰好一对连续置位 | ![New](https://img.shields.io/badge/New-8A2BE2?style=flat-square) | 位运算 | 🚧 | |
| 429 | N 叉树的层序遍历 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS + `children` 列表 | ✅ | |
| 509 | 斐波那契数 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 / 滚动变量 | ✅ | 🦖🦖 |
| 515 | 在每个树行中找最大值 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | BFS 每层 `max` | ✅ | |
| 637 | 二叉树的层平均值 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | BFS 每层 `sum / size` | ✅ | 🦖🦖🦖🦖🦖 |
| 746 | 使用最小花费爬楼梯 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | DP 两视角 / 滚动变量 | ✅ | |

> ✅ 本地方案完整 · ⚠️ 能过但语义待修 · 🚧 空壳未写

**覆盖**：树 14 · 动态规划 6 · 位运算 1
**题面已拉取、尚未开写**：21 合并两个有序链表 · 24 两两交换链表中的节点 · 46 全排列

## 🗂️ 12 条洞察速览

| 分类 | 洞察                                                | 出处 |
| :--- |:--------------------------------------------------| :-: |
| A 语法写法 | `vector<vector<int>>(m, vector<int>(n,0))` 一行造二维表 | 62 |
| A 语法写法 | `vector<int> dp[n+1]` 是数组不是 vector                | 509 |
| A 语法写法 | `(*m).next` ≡ `m->next`，`.` 优先级高于 `*`             | 116 |
| A 语法写法 | 求和不该 `pop_back` 吃掉容器                              | 637 |
| B 边界不变量 | DP 除部分值减少计算大小                                     | 62 |
| B 边界不变量 | BFS 最短解：叶子判定写在出队处                                 | 111 |
| B 边界不变量 | `size = que.size()` 必须在 `while` 内取                | 637 |
| B 边界不变量 | 禁止点/障碍 → 状态置 0，让转移自然吸收                            | 63 |
| C 算法洞见 | 组合数边乘边约，防溢出免逆元                                    | 62 |
| C 算法洞见 | 队列顺序本身是信息：队首即同层下一个                                | 116 |
| D 复杂度 | 两个个滚动变量维护                                         | 70 / 509 |
| E 类型精度 | 平均值先 `static_cast<double>` 再除学习了强制类型转换以外的手法       | 637 |

> 完整的「现象 → 提炼 → 迁移」写法在 [DINOS.md](leetcode/editor/cn/doc/DINOS.md)。

## 🗺️ 学习路线

- [x] 二叉树遍历：前 / 中 / 后（递归 + 迭代双写法）
- [x] 二叉树层序：BFS 队列 / DFS + depth 两种视角
- [x] 层序变体：右视图 · 层平均 · 层最大 · N 叉树 · `next` 指针
- [x] DP 入门：斐波那契 · 爬楼梯 · 最小花费爬楼梯（滚动变量）
- [x] DP 网格：不同路径 I / II
- [ ] 整数拆分（343，DP + 数学）
- [ ] 位运算（3950，相邻置位）
- [ ] 二叉搜索树：验证（98 已写）· 增删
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
- 个人笔记：`leetcode/editor/cn/doc/note/`（102 层序 / 746 两视角 DP / 94 中序）
- 🦖 索引：`leetcode/editor/cn/doc/DINOS.md`
- 每道题的思考过程也写在代码注释里，和代码一起提交

---

<div align="center">

**“Talk is cheap. Show me the code.”**

⭐ 如果这个仓库对你有帮助，欢迎点个 Star！

<sub>Made with ❤️ and C++ · © 2026 0xAddr</sub>

</div>

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:36BCF7,100:8A2BE2&height=100&section=footer" width="100%" alt="footer wave" />

[README.md](README.md)<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=28&pause=900&color=36BCF7&center=true&vCenter=true&width=780&lines=LeetCode+Vault+1.0+%F0%9F%9A%80;Keep+calm+and+solve+LeetCode;C%2B%2B+%C2%B7+Algorithms+%C2%B7+Data+Structures;One+problem+a+day+keeps+the+bugs+away" alt="Typing SVG" />

# LeetCode Vault 1.0

**C++ 题解 · 算法笔记 · 持续更新**

[![C++](https://img.shields.io/badge/C%2B%2B-20-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![CMake](https://img.shields.io/badge/CMake-4.x-064F8C?style=for-the-badge&logo=cmake&logoColor=white)](https://cmake.org/)
[![CLion](https://img.shields.io/badge/CLion-2026.1-000000?style=for-the-badge&logo=clion&logoColor=white)](https://www.jetbrains.com/clion/)
[![LeetCode](https://img.shields.io/badge/LeetCode-China-FFA116?style=for-the-badge&logo=leetcode&logoColor=black)](https://leetcode.cn/)
[![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)](https://git-scm.com/)
[![Windows](https://img.shields.io/badge/Windows-11-0078D6?style=for-the-badge&logo=windows&logoColor=white)](#)

[![Last Commit](https://img.shields.io/github/last-commit/0xc0a80401/Leetcode_vault1.0?style=flat-square&color=36BCF7&label=Last%20Commit)](https://github.com/0xc0a80401/Leetcode_vault1.0/commits)
[![Repo Size](https://img.shields.io/github/repo-size/0xc0a80401/Leetcode_vault1.0?style=flat-square&color=success)](https://github.com/0xc0a80401/Leetcode_vault1.0)
[![Stars](https://img.shields.io/github/stars/0xc0a80401/Leetcode_vault1.0?style=flat-square&color=yellow)](https://github.com/0xc0a80401/Leetcode_vault1.0/stargazers)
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
├── CMakeLists.txt          # 自动收集所有题目文件
├── leetcode_common.h       # TreeNode / ListNode / 常用 STL
├── main.cpp
└── leetcode/editor/cn/
    ├── [94]二叉树的中序遍历.cpp
    ├── [98]验证二叉搜索树.cpp
    ├── [144]二叉树的前序遍历.cpp
    ├── [145]二叉树的后序遍历.cpp
    └── doc/                # 题面、题解与笔记
```

## 📊 刷题进度

| # | 题目 | 难度 | 解法 | 状态 |
| :-: | :--- | :-: | :--- | :-: |
| 94 | 二叉树的中序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 | ✅ |
| 98 | 验证二叉搜索树 | ![Medium](https://img.shields.io/badge/Medium-FFC01E?style=flat-square) | 中序遍历 / 上下界 | 🚧 |
| 144 | 二叉树的前序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 / 迭代 | 🚧 |
| 145 | 二叉树的后序遍历 | ![Easy](https://img.shields.io/badge/Easy-00B8A3?style=flat-square) | 递归 | ✅ |

> ✅ 已通过 · 🚧 进行中 · ⏳ 待开始

## 🗺️ 学习路线

- [x] 二叉树：前序 / 中序 / 后序遍历
- [ ] 二叉搜索树：验证与操作
- [ ] 链表：合并、交换、双指针
- [ ] 回溯：全排列与剪枝
- [ ] 动态规划：背包、序列、区间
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
    D --> E["Git Commit<br/>+ Push"]
    E --> A
```

## 📈 GitHub 数据

<div align="center">
  <img height="150" src="https://github-readme-stats.vercel.app/api/pin/?username=0xc0a80401&repo=Leetcode_vault1.0&theme=tokyonight&hide_border=true&show_owner=true" alt="Repo Stats" />
  <img height="150" src="https://github-readme-stats.vercel.app/api/top-langs/?username=0xc0a80401&layout=compact&theme=tokyonight&hide_border=true&langs_count=6" alt="Top Languages" />
</div>

<div align="center">
  <img src="https://streak-stats.demolab.com?user=0xc0a80401&theme=tokyonight&hide_border=true" alt="GitHub Streak" />
</div>

<div align="center">
  <img src="https://github-readme-activity-graph.vercel.app/graph?username=0xc0a80401&theme=tokyo-night&hide_border=true&area=true" alt="Activity Graph" />
</div>

## 📝 笔记

题面与题解缓存在 `leetcode/editor/cn/doc/`，个人笔记放在 `leetcode/editor/cn/doc/note/`。

每道题的思考过程也会写在代码注释里，和代码一起提交。

---

<div align="center">

**“Talk is cheap. Show me the code.”**

⭐ 如果这个仓库对你有帮助，欢迎点个 Star！

<sub>Made with ❤️ and C++ · © 2026 0xAddr</sub>

</div>

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:36BCF7,100:8A2BE2&height=100&section=footer" width="100%" alt="footer wave" />

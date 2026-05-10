# 📊 DSA Performance Tracker

> A data-driven system to track, analyze, and improve competitive programming performance — built with C++ and spreadsheet analytics.

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Excel](https://img.shields.io/badge/Excel-217346?style=for-the-badge&logo=microsoft-excel&logoColor=white)
![LeetCode](https://img.shields.io/badge/LeetCode-FFA116?style=for-the-badge&logo=leetcode&logoColor=black)
![DSA](https://img.shields.io/badge/DSA-100%2B_Problems-blue?style=for-the-badge)

---

## 📌 Overview

This project is a self-built performance analytics system for tracking Data Structures & Algorithms (DSA) problem-solving progress. It combines a **C++ problem library** (solved problems with approaches and complexity analysis) and a **spreadsheet dashboard** to visualize consistency, topic coverage, and accuracy over time.

Built to stay accountable and make data-driven decisions about what topics to practice next.

**Current Stats: 100+ problems solved across LeetCode**

---

## ✨ Features

- ✅ Organized C++ solutions with time & space complexity annotations
- ✅ Topic-wise categorization: Arrays, Strings, Trees, Graphs, DP, etc.
- ✅ Difficulty tracking: Easy / Medium / Hard breakdown
- ✅ Daily streak and consistency log
- ✅ Accuracy rate per topic (Solved / Attempted)
- ✅ Spreadsheet dashboard with charts for visual progress tracking
- ✅ Revision flagging system — mark problems for re-attempt

---

## 🛠️ Tech Stack

| Technology | Usage |
|-----------|-------|
| C++ (STL) | All DSA problem solutions |
| Excel / Google Sheets | Analytics dashboard & charts |
| Git | Version control for solutions |

---

## 📁 Project Structure

```
dsa-performance-tracker/
│
├── solutions/
│   ├── arrays/
│   │   ├── two_sum.cpp
│   │   ├── best_time_to_buy_stock.cpp
│   │   └── ...
│   ├── strings/
│   │   ├── valid_anagram.cpp
│   │   └── ...
│   ├── linked_list/
│   ├── trees/
│   ├── graphs/
│   ├── dynamic_programming/
│   ├── sorting_searching/
│   └── math/
│
├── tracker/
│   ├── progress_log.csv          # Daily log data
│   └── dsa_dashboard_template.xlsx  # Analytics spreadsheet
│
├── utils/
│   └── complexity_cheatsheet.md  # Time/space complexity reference
│
└── README.md
```

---

## 📈 Progress Dashboard (Spreadsheet)

The included `dsa_dashboard_template.xlsx` tracks:

| Metric | Description |
|--------|-------------|
| Problems Solved | Running total with daily delta |
| Topic Coverage | % solved per topic vs target |
| Difficulty Split | Easy / Medium / Hard ratio |
| Accuracy Rate | First-attempt solve rate per topic |
| Weekly Streak | Calendar heatmap of activity |
| Weak Areas | Topics below target accuracy |

---

## 🧠 Topics Covered

| Topic | Status |
|-------|--------|
| Arrays & Hashing | ✅ Active |
| Two Pointers | ✅ Active |
| Sliding Window | ✅ Active |
| Stack & Queue | ✅ Active |
| Binary Search | ✅ Active |
| Linked Lists | 🔄 In Progress |
| Trees (BFS/DFS) | 🔄 In Progress |
| Graphs | 🔄 In Progress |
| Dynamic Programming | 🔄 In Progress |
| Greedy | 📅 Upcoming |
| Tries | 📅 Upcoming |
| Heap / Priority Queue | 📅 Upcoming |

---

## 🚀 How to Use

### Run a Solution
```bash
# Compile and run any solution
g++ -o solution solutions/arrays/two_sum.cpp
./solution
```

### Track Your Progress
1. Open `tracker/progress_log.csv` and add a row after each practice session
2. The `dsa_dashboard_template.xlsx` auto-updates charts from the CSV data

---

## 💡 Why I Built This

Most people practice DSA randomly. This tracker forces a structured approach:
1. Cover topics systematically
2. Identify weak areas using accuracy data
3. Measure consistency with daily logs
4. Review flagged problems before interviews

---

## 🔗 My LeetCode Profile

[leetcode.com/u/5dzzbzadbE](https://leetcode.com/u/5dzzbzadbE/)

---

## 📬 Contact

**Harsh Kothari** — [LinkedIn](https://www.linkedin.com/in/harsh-kothari-22b827323/) · [GitHub](https://github.com/Harshkothari15)

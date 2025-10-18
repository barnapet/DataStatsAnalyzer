# 📊 Statistics and Analyzing Data

**Author:** Barna Péter
**Repository:** [DataStatsAnalyzer](https://github.com/barnapet/DataStatsAnalyzer)

---

## 📝 Project Description

The **Statistics and Analyzing Data** project is a **C-based program** designed to perform statistical analysis on a dataset composed of **unsigned 8-bit integer** values.

It efficiently calculates and displays several key statistical metrics for the dataset:

* **Minimum value**
* **Maximum value**
* **Mean (average)**
* **Median**
* **Sorted dataset (descending order)**

This project serves as a practical demonstration of fundamental C programming concepts, including:
* Array manipulation and pointer usage
* Control structures (loops and conditionals)
* Effective **Function decomposition**
* **Modular design** utilizing header (`.h`) and implementation (`.c`) files

---

## 📁 Files Overview

| File | Description |
| :--- | :--- |
| **`stats.c`** | Contains the core implementation of functions to compute and print statistics. |
| **`stats.h`** | The header file, providing all function declarations (prototypes) and comprehensive documentation. |

---

## ⚙️ Implemented Functions

| Function Signature | Purpose |
| :--- | :--- |
| `void sort_array(unsigned char *ptr, unsigned char count)` | Sorts the array elements in **descending** order. |
| `int find_mean(unsigned char *ptr, unsigned char count)` | Calculates the **arithmetic mean** (average) value of the dataset. |
| `int find_median(unsigned char *ptr, unsigned char count)` | Determines the **median** value of the dataset. *(Note: Assumes the array is already sorted.)* |
| `unsigned char find_minimum(unsigned char *ptr, unsigned char count)` | Locates and returns the **smallest** element in the dataset. |
| `unsigned char find_maximum(unsigned char *ptr, unsigned char count)` | Locates and returns the **largest** element in the dataset. |
| `void print_statistics(unsigned char min, unsigned char max, int mean, int median)` | Prints all calculated statistical results (Min, Max, Mean, Median) to the console. |
| `void print_array(unsigned char *ptr, unsigned char count)` | Prints the elements of the dataset. |

---

## 💡 Example Output

When executed, the program generates output similar to the following:

Array (sorted in descending order): 250 244 230 201 201 200 194 190 177 154 150 123 122 114 100 99 92 90 90 88 87 87 87 76 67 60 45 34 25 23 12 8 8 7 6 6 5 3 2 2

Minimum: 2 Maximum: 250 Mean: 99 Median: 88

---


## 📜 License and Notes

This repository was created by **Barna Péter** as a part of a C programming project titled **"Statistics and Analyzing Data."**

It is **free to use and modify** for personal learning, educational purposes, or further development.
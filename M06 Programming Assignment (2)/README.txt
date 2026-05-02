# M06 Programming Assignment 2 – B-Tree Insertion

## Author
Iteoluwakiisi Olaniyan

## Course
CSCI 202

## Submission Date
05/02/2026

---

## Description
This program implements a B-Tree data structure in C++. A B-Tree is a self-balancing tree that maintains sorted data and allows efficient insertion operations.

The program allows users to insert integer values into the B-Tree. When a node becomes full, it is automatically split to maintain the properties of the B-Tree. The program demonstrates how B-Trees manage large amounts of data efficiently by keeping the tree balanced.

---

## Inputs
- Integer values entered by the user
- Number of values to insert into the B-Tree

---

## Outputs
- A traversal of the B-Tree showing the structure and stored values
- Output is displayed level by level or in sorted order depending on traversal used

---

## Compilation Instructions
To compile the program using g++:

g++ main.cpp BTree.cpp BTreeNode.cpp -o program

---

## Execution Instructions
Run the program using:

./program

Follow the prompts to:
- Enter the number of values
- Enter each value to insert into the B-Tree

The program will display the resulting B-Tree after all insertions.

---
/*
    Name: Iteoluwakiisi Olaniyan
    Assignment: M06 Programming Assignment (2)
    Date: 05/02/2026
    Description:
    This program implements a B-Tree data structure in C++. 
    It allows users to insert integer values while automatically 
    maintaining a balanced tree through node splitting. The program 
    demonstrates how B-Trees efficiently store and organize sorted 
    data and provides a traversal to display the final structure.
*/

#include <iostream>
#include "BTree.h"
using namespace std;

int main() {
    int t;
    cout << "Enter minimum degree (t) for B-Tree: ";
    cin >> t;

    BTree tree(t);

    int n;
    cout << "Enter number of values to insert: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int value;
        cout << "Enter value " << i + 1 << ": ";
        cin >> value;
        tree.insert(value);
    }

    cout << "\nTraversal of the constructed B-Tree:\n";
    tree.traverse();
    cout << endl;

    return 0;
}
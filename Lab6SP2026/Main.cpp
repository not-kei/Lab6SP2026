/*
	Olivia Dodds
	C++ SP2026
	Due: Apr 14, 2026
	Lab 6 Binary Search Tree 
	Binary search tree implementation with insert, search, 
	in-order traversal, find minimum value, and count leaves functions.
*/

#include <iostream>
#include "BST.h"

using namespace std;

int main()
{
	// Create a binary search tree and create values
	BST tree;
	int value[] = { 50,30,20,40,70,60,80 };

	// Insert values into the tree
	for (int v : value)
	{
		tree.insert(v);
	}

	// Print the tree in order
	cout << "In-order traversal: ";
	tree.printInOrder();

	// Search for values in the tree
	cout << "Search for 60: " << tree.search(60) << endl; // should be true
	cout << "Search for 99: " << tree.search(99) << endl; // should be false
	
	// Find the minimum value in the tree
	cout << "Minimum value: " << tree.findMin() << endl;
	// Count the number of leaves in the tree
	cout << "Number of leaves: " << tree.countLeaves() << endl;

	return 0;
}
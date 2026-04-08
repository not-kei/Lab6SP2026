#ifndef BST_H
#define BST_H

#include <iostream>
using namespace std;

// Node structure for the binary search tree
struct Node
{
	int data;
	Node* left;
	Node* right;

	//constructor
	Node(int value)
	{
		data = value;
		left = nullptr;
		right = nullptr;
	}
};

class BST
{
private:
	Node* root;

public:
	/*
		Function: constructor for the BST class
		Precondition: Initializes an empty binary search tree
		Postcondition: Creates an instance of the BST class with an empty tree (root set to nullptr).
	*/
	BST();

	/*
		Function: public interface for inserting a value into the binary tree
		Precondition: value is the integer value to be inserted
		Postcondition: Calls the private insert function to add the value to the binary search tree.
	*/
	void insert(int value);

	/*
		Function: public interface for searching a value in the binary tree
		Precondition: value is the integer value to be searched
		Postcondition: Calls the private search function to find the value in the binary search tree. Returns true if the value is found, false otherwise.
	*/
	bool search(int value);

	/*
		Function: public interface for printing the values in the binary tree in order
		Precondition: None
		Postcondition: Calls the private printInOrder function to display the values of the nodes in sorted order (in-order traversal).
	*/
	void printInOrder();

	/*
		Function: public interface for finding the minimum value in the binary tree
		Precondition: None
		Postcondition: Calls the private findMin function to retrieve the minimum value in the binary search tree. Returns the minimum value found.
	*/
	int findMin();

	/*
		Function: public interface for counting the number of leaf nodes in the binary tree
		Precondition: None
		Postcondition: Calls the private countLeaves function to count and return the number of leaf nodes in the binary search tree.
	*/
	int countLeaves();
};

#endif // !BST_H;

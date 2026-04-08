#include "BST.h"
#include <stack>

BST::BST()
{
	root = nullptr;
}

void BST::insert(int value)
{
	Node* newNode = new Node(value);

	if (root == nullptr)
	{
		root = newNode;
		return;
	}

	Node* current = root;
	Node* parent = nullptr;

	while (current != nullptr)
	{
		parent = current;

		if (value < current->data)
			current = current->left;
		else if (value > current->data)
			current = current->right;
		else //duplicate
		{
			delete newNode;
			return;
		}
	}

	//attach the new node to the parent
	if (value < parent->data)
		parent->left = newNode;
	else
		parent->right = newNode;
}

bool BST::search(int value)
{
	Node* current = root;

	while (current != nullptr)
	{
		if (current->data == value)
			return true;
		else if (value < current->data)
			current = current->left;
		else
			current = current->right;
	}
	return false; //not found
}

void BST::printInOrder()
{
	stack<Node*> s;
	Node* current = root;

	while (current != nullptr || !s.empty())
	{
		//go left
		while (current != nullptr)
		{
			s.push(current);
			current = current->left;
		}

		current = s.top();
		s.pop();
		cout << current->data << " ";
		//go right
		current = current->right;
	}

	cout << endl;
}

int BST::findMin()
{
	if (root == nullptr)
		throw runtime_error("Tree is empty");

	Node* current = root;

	while (current->left != nullptr)
		current = current->left;

	return current->data;
}

int BST::countLeaves()
{
	if (root == nullptr)
		return 0;

	stack<Node*> s;
	s.push(root);

	int leafCount = 0;

	while (!s.empty())
	{
		Node* current = s.top();
		s.pop();

		if (current->left == nullptr && current->right == nullptr)
			leafCount++;

		if (current->left != nullptr)
			s.push(current->left);

		if (current->right != nullptr)
			s.push(current->right);
	}

	return leafCount;
}
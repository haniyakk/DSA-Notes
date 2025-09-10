/*#include<iostream>
#include<stack>
using namespace std;
class Node {
public:
	int data;
	Node* left;
	Node* right;
	Node() {}
	Node(int d) {
		this->data = d;
		this->left = NULL;
		this->right = NULL;
	}
	//time complexity = O(log n)
	//we return root so that the root can be updated if the root was changed in the insertion procedure
	Node* insertBST(Node*& root, int data) {
		//if initially no data in the tree then the node becomes the root node
		if (root == nullptr) {
			root = new Node(data);
			return root;
		}
		//if node is greater than parent than insert at the right side of te parent and keep on doing tihs until last level reached
		if (data >= root->data) {
			root->right = insertBST(root->right, data);
		}
		//and do the vice versa for lesser values
		else {
			root->left = insertBST(root->left, data);
		}
		return root;
	}
	//time complexity = O(log n)
	Node* search(Node* root, int data) {
		if (root == nullptr || root->data == data) {
			return root;
		}
		if (root->data < data)
			search(root->left, data);
		search(root->right, data);
	}
	void inOrder(Node* root) {
		if (root != nullptr) {
			inOrder(root->left);
			cout << root->data << " ";
			inOrder(root->right);
		}
	}
	void storeInOrder(Node* root, stack<int>& st) {
		if (root == nullptr) return;
		storeInOrder(root->left, st);  
		st.push(root->data);           
		storeInOrder(root->right, st);  
	}
	void printDescending(Node* root) {
		stack<int> st;
		storeInOrder(root, st);
		cout << "Descending order: ";
		while (!st.empty()) {
			cout << st.top() << " ";
			st.pop();
		}
		cout << endl;
	}
	void preOrder(Node* root) {
		if (root == nullptr) {
			return;
		}
		cout << root->data << " ";
		preOrder(root->left);
		preOrder(root->right);
	}

	void postOrder(Node* root) {
		if (root != nullptr) {
			inOrder(root->left);
			inOrder(root->right);
			cout << root->data << " ";
		}
	}
	Node* minValue(Node* root) {
		Node* temp = root;
		while (temp->left != nullptr) {
			temp = temp->left;
		}
		cout << "The minimum value is this tree is: " << temp->data << endl;
		return temp;
	}
	Node* maxValue(Node* root) {
		Node* temp = root;
		while (temp->right != nullptr) {
			temp = temp->right;
		}
		cout << "The maximum value is this tree is: " << temp->data << endl;
		return temp;
	}
	Node* getSuccessor(Node* curr) {
		curr = curr->right;
		while (curr != nullptr && curr->left != nullptr)
			curr = curr->left;
		return curr;
	}
	//1-
	//if the node hass children then
	//get the left most max node and replace and then remov the last value
	//and this will go one happening recursively
	//2-
	//get the right most min node and replace and then remov the last value
	//and this will go one happening recursively
	Node* deleting(Node* root, int data) {
		//base case
		if (root == nullptr) {
			return root;
		}
		if (root->data == data) {
			//0child 
			if (root->left == nullptr && root->right == nullptr) {
				delete root;
				//now the node before the deleted node doesn't have this child so this pointer now points to null
				return nullptr;
			}
			//1 child
			// left child only  
			if (root->left != nullptr && root->right == nullptr) {
				Node* temp = root->left;
				delete root;
				//connecting the tree above the deleted node with the node afte the deleted node
				return temp;
			}
			// right child only
			if (root->right != nullptr && root->left == nullptr) {
				Node* temp = root->right;
				delete root;
				return temp;
			}
			//2 child
			if (root->left != nullptr && root->right != nullptr) {
				//2 options get max value from left or min value from right
				int succ = minValue(root->right)->data;
				//find the successor and copy it as the value of your data and then call the delete funciton on the right subtree of your node and send 
				// the copied value (successor) as the value that to be delted and this will go on until the node was deleted and the tree are maintained
				root->data = succ;
				root->right = deleting(root->right, succ);
				return root;
			}
		}
		else if (root->data > data) {
			root->left = deleting(root->left, data);
			return root;
		}
		else {
			root->right = deleting(root->right, data);
			return root;
		}
	}
	//MAIN FUNCTION CALCULATING DEPTH OF THE TREE
	int getDepth(Node* root) {
		if (root == nullptr)return 0;
		int leftDepth = getDepth(root->left);
		int rightDepth = getDepth(root->right);
		return max(leftDepth, rightDepth) + 1;
	}
	int countVertices(Node* root) {
		if (root == nullptr)return 0;
		return 1 + countVertices(root->left) + countVertices(root->right);
	}
	int countLeaves(Node* root) {
		if (root == nullptr)return 0;
		if (root->left == nullptr && root->right == nullptr) {
			return 1;
		}
		return countLeaves(root->left) + countLeaves(root->right);
	}
};
int main() {
	Node* obj = new Node();
	Node* root = NULL;
	cout << "Enter data to create BST: ";
	int data;
	cout << "Enter here: ";
	cin >> data;
	while (data != -1) {
		cout << "Enter here: ";
		obj->insertBST(root, data);
		cin >> data;
	}
	obj->printDescending(root);
	cout << "\nTotal number of vertices: " << obj->countVertices(root) << endl;
	cout << "Total number of leaf nodes: " << obj->countLeaves(root) << endl;
	cout << "The depth of this tree is: " << obj->getDepth(root) << endl;
	cout << "Insert a value to search: ";
	cin >> data;
	if (obj->search(root, data) != nullptr) {
		cout << "Found!!!" << endl;
	}
	obj->minValue(root);
	obj->maxValue(root);
	cout << "\nEnter value to delete from BST: ";
	cin >> data;
	root = obj->deleting(root, data);
	cout << "Inorder traversal after deletion: ";
	obj->inOrder(root);
	cout << "Inorder traversal of the tree: ";
	obj->inOrder(root);
	cout << "preorder traversal of the tree: ";
	obj->preOrder(root);
	cout << "postorder traversal of the tree: ";
	obj->postOrder(root);

}*/
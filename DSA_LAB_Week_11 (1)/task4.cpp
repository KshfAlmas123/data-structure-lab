#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    Node* insert(Node* node, int value) {
        if (node == nullptr)
            return new Node(value);

        if (value < node->data)
            node->left = insert(node->left, value);

        else if (value > node->data)
            node->right = insert(node->right, value);

        return node;
    }

    int findMin(Node* node) {
        if (node == nullptr)
            return -1;

        if (node->left == nullptr)
            return node->data;

        return findMin(node->left);
    }

    int findMax(Node* node) {
        if (node == nullptr)
            return -1;

        if (node->right == nullptr)
            return node->data;

        return findMax(node->right);
    }
};

int main() {
    BST tree;

    tree.root = tree.insert(tree.root, 50);
    tree.insert(tree.root, 30);
    tree.insert(tree.root, 70);
    tree.insert(tree.root, 20);
    tree.insert(tree.root, 40);
    tree.insert(tree.root, 60);
    tree.insert(tree.root, 80);

    cout << "Minimum Value: "
        << tree.findMin(tree.root) << endl;

    cout << "Maximum Value: "
        << tree.findMax(tree.root) << endl;

    return 0;
}

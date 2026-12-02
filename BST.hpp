#ifndef BST_HPP
#define BST_HPP

#include <iostream>
using namespace std;

template <class T>
class BST
{
private:
    // Node structure
    struct Node
    {
        T data;
        Node* left;
        Node* right;

        Node(T value)
        {
            data = value;
            left = nullptr;
            right = nullptr;
        }
    };

    Node* root;

    // Insert a node
    Node* insertNode(Node* node, T value)
    {
        if (node == nullptr)
            return new Node(value);

        if (value < node->data)
            node->left = insertNode(node->left, value);
        else if (value > node->data)
            node->right = insertNode(node->right, value);

        return node;
    }

    // Search for a value
    bool searchNode(Node* node, T value)
    {
        if (node == nullptr)
            return false;

        if (node->data == value)
            return true;

        if (value < node->data)
            return searchNode(node->left, value);

        return searchNode(node->right, value);
    }

    // Find the minimum node
    Node* findMin(Node* node)
    {
        while (node->left != nullptr)
            node = node->left;

        return node;
    }

    // Delete a node
    Node* deleteNode(Node* node, T value)
    {
        if (node == nullptr)
            return nullptr;

        if (value < node->data)
        {
            node->left = deleteNode(node->left, value);
        }
        else if (value > node->data)
        {
            node->right = deleteNode(node->right, value);
        }
        else
        {
            // Case 1: No left child
            if (node->left == nullptr)
            {
                Node* temp = node->right;
                delete node;
                return temp;
            }

            // Case 2: No right child
            if (node->right == nullptr)
            {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            // Case 3: Two children
            Node* temp = findMin(node->right);

            node->data = temp->data;

            node->right = deleteNode(node->right, temp->data);
        }

        return node;
    }

    // In-order traversal
    void inorder(Node* node)
    {
        if (node != nullptr)
        {
            inorder(node->left);
            cout << node->data << " ";
            inorder(node->right);
        }
    }

    // Pre-order traversal
    void preorder(Node* node)
    {
        if (node != nullptr)
        {
            cout << node->data << " ";
            preorder(node->left);
            preorder(node->right);
        }
    }

    // Post-order traversal
    void postorder(Node* node)
    {
        if (node != nullptr)
        {
            postorder(node->left);
            postorder(node->right);
            cout << node->data << " ";
        }
    }

    // Delete all nodes
    void destroyTree(Node* node)
    {
        if (node != nullptr)
        {
            destroyTree(node->left);
            destroyTree(node->right);
            delete node;
        }
    }

public:
    // Constructor
    BST()
    {
        root = nullptr;
    }

    // Public insert
    void insert(T value)
    {
        root = insertNode(root, value);
    }

    // Public search
    bool search(T value)
    {
        return searchNode(root, value);
    }

    // Public delete
    void remove(T value)
    {
        root = deleteNode(root, value);
    }

    // Public traversals
    void inorder()
    {
        inorder(root);
        cout << endl;
    }

    void preorder()
    {
        preorder(root);
        cout << endl;
    }

    void postorder()
    {
        postorder(root);
        cout << endl;
    }

    // Destructor
    ~BST()
    {
        destroyTree(root);
    }
};

#endif
#include <iostream>
#include "BST.hpp"
using namespace std;

int main()
{
    BST<int> tree;

    // Insert values
    cout << "Inserting: 50 30 70 20 40 60 80" << endl;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    // Display traversals
    cout << "\nIn-order Traversal: ";
    tree.inorder();

    cout << "Pre-order Traversal: ";
    tree.preorder();

    cout << "Post-order Traversal: ";
    tree.postorder();

    // Search operation
    cout << "\nSearching for 40: ";

    if (tree.search(40))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    cout << "Searching for 90: ";

    if (tree.search(90))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    // Delete operation
    cout << "\nDeleting 30..." << endl;
    tree.remove(30);

    cout << "In-order Traversal after deletion: ";
    tree.inorder();

    return 0;
}
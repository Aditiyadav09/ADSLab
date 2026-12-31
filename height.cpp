#include <iostream>
using namespace std;

template<typename type>
class Tree
{
    struct Node
    {
        type data;
        Node *left, *right;

        Node(type value)
        {
            data = value;
            left = right = nullptr;
        }
    };

public:
    Node *root;
    Tree()
    {
        root = new Node('F');

        root->left = new Node('B');
        root->right = new Node('G');

        root->left->left = new Node('A');
        root->left->right = new Node('D');

        root->left->right->left = new Node('C');
        root->left->right->right = new Node('E');

        root->right->right = new Node('I');
        root->right->right->left = new Node('H');
    }

    int height(Node* ptr)
    {
        if (ptr == nullptr)
            return -1;

        int leftHeight = height(ptr->left);
        int rightHeight = height(ptr->right);

        return 1 + max(leftHeight, rightHeight);
    }
};

int main()
{
    Tree<char> t;

    cout << "Height of tree is: " << t.height(t.root);

    return 0;
}
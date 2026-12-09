
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

// Create new node
Node* createNode(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// 1. Insertion
Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// 2. Minimum element
Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;    
}

// 3. Maximum element
Node* findMax(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// 4. Searching
bool search(Node* root, int key)
{
    if (root == NULL)
        return false;

    if (root->data == key)
        return true;

    if (key < root->data)
        return search(root->left, key);

    else
        return search(root->right, key);
}

// 5. Deletion
Node* deleteNode(Node* root, int key)
{
    if (root == NULL)
        return NULL;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder Traversal
void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;
    int choice, value;

    do
    {
        cout << "\n\n1. Insertion";
        cout << "\n2. Deletion";
        cout << "\n3. Minimum Element";
        cout << "\n4. Maximum Element";
        cout << "\n5. Searching";
        cout << "\n6. Display";
        cout << "\n7. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2:
                cout << "Enter value to delete: ";
                cin >> value;
                root = deleteNode(root, value);
                break;

            case 3:
            {
                Node* temp = findMin(root);
                if (temp != NULL)
                    cout << "Minimum = " << temp->data;
                else
                    cout << "Tree is empty";
                break;
            }

            case 4:
            {
                Node* temp = findMax(root);
                if (temp != NULL)
                    cout << "Maximum = " << temp->data;
                else
                    cout << "Tree is empty";
                break;
            }

            case 5:
                cout << "Enter value to search: ";
                cin >> value;

                if (search(root, value))
                    cout << "Element found";
                else
                    cout << "Element not found";
                break;

            case 6:
                cout << "Inorder Traversal: ";
                inorder(root);
                break;

            case 7:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 7);

    return 0;
}

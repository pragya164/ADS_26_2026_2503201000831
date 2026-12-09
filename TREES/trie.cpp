
#include <iostream>
using namespace std;

struct Node
{
    Node* children[26];
    bool isEnd;

    Node()
    {
        for(int i = 0; i < 26; i++)
        {
            children[i] = NULL;
        }

        isEnd = false;
    }
};

class Trie
{
    Node* root;

public:

    Trie()
    {
        root = new Node();
    }

    // Insert Operation
    void insert(string word)
    {
        Node* current = root;

        for(char ch : word)
        {
            int index = ch - 'a';

            if(current->children[index] == NULL)
            {
                current->children[index] = new Node();
            }

            current = current->children[index];
        }

        current->isEnd = true;
    }

    // Search Operation
    bool search(string word)
    {
        Node* current = root;

        for(char ch : word)
        {
            int index = ch - 'a';

            if(current->children[index] == NULL)
            {
                return false;
            }

            current = current->children[index];
        }

        return current->isEnd;
    }

    // Prefix Search Operation
    bool startsWith(string prefix)
    {
        Node* current = root;

        for(char ch : prefix)
        {
            int index = ch - 'a';

            if(current->children[index] == NULL)
            {
                return false;
            }

            current = current->children[index];
        }

        return true;
    }
};

int main()
{
    Trie t;

    t.insert("cat");
    t.insert("car");
    t.insert("dog");
    t.insert("doll");

    cout << "Search cat: " << t.search("cat") << endl;
    cout << "Search ca: " << t.search("ca") << endl;
    cout << "Prefix ca: " << t.startsWith("ca") << endl;
    cout << "Prefix do: " << t.startsWith("do") << endl;

    return 0;
}

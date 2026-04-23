#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;

// Structure of a Binary Tree Node
struct Node
{
    int data;
    struct Node *left, *right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

// Function to create a binary tree from given connections

// Function to perform inorder traversal
void inorder(Node *node)
{
    if (node == nullptr)
        return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

// Create binary tree from connections
Node *createBinaryTree(const map<int, vector<int>> &mp, map<int, Node *> &nodeMap)
{
    int m = mp.size();    // Add missing variable m
    Node *root = nullptr; // Declare root here
    queue<int> q;
    vector<bool> visited(m);
    q.push(0);
    while (q.size())
    {
        int node = q.front();
        cout << node << endl;
        q.pop();
        for (auto i : mp[node]){
            if (!visited[i]){
                q.push(i);
                visited[i] = true;
            }
            
        }
    }
    return nodeMap[0]; // Return the root node
}
int main()
{

    int n, m, _;
    cin >> n;
    vector<int> mp1(n);
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        mp1[i] = a;
    }
    map<int, Node *> nodeMap;
    cin >> m >> _;
    map<int, vector<int>> mp;
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        mp[a].push_back(b);
    }
    // cout<<
    // Create binary tree from connections
    Node *root = createBinaryTree(mp, nodeMap);
    cout << "Inorder Traversal of the tree is: ";
    inorder(root);
    return 0;
}

/*
8
10 15 21 25 14 22 15 24
7 2
0 1
0 2
1 3
1 4
2 5
3 6
3 7
4
*/


// Sample code to perform I/O:

#include <bits/stdc++.h>

using namespace std;
struct Node
{
  string name;
  vector<Node *> links;
  semaphore bool s;
  semaphore int s1;
  int uid = 0, aLock = 0, dLock = 0;
  bool lock = false;
  Node *parent;
  Node(string n, Node *p)
  {
    name = n;
    parent = p;
  }
  void addNodes(vector<string> nodes, Node *p)
  {
    for (auto &n : nodes)
      links.push_back(new Node(n, p));
  }
};
struct Node *buildTree(Node *root, int m, vector<string> &s, int &n)
{
  queue<Node *> q;
  q.push(root);
  int i = 1;
  while (q.size())
  {
    Node *r = q.front();
    q.pop();
    if (i >= s.size())
      return root;
    r->addNodes(vector<string>(s.begin() + i, s.begin() + i + m), r);
    i += m;
    for (auto &k : r->links)
      q.push(k);
  }
  return root;
}
class Tree
{
public:
  Node *root;
  unordered_map<string, Node *> treeMap; // for fast finding of nodes ... using node names
  Tree(Node *r) { root = r; }
  void fill(Node *r)
  {
    if (!r)
      return; // ie doesn't exist
    treeMap[r->name] = r;
    for (auto &k : r->links)
      fill(k);
  }
  void updateAscendingNodes(Node *r, int val)
  { // val = -1 / 1
    if (!r)
      return;
    r->s = false; // semaphore waiting ended // new line
    r->s1--;
    r->dLock += val;
    updateAscendingNodes(r->parent, val);
  }
  bool checkAscNodes(Node *r)
  {
    if (!r)
      return false;
    // wait for individual node // new line
    while (r->s);
     // wait while parent locked // new line
    r->s1++;
    if (r->lock || checkAscNodes(r->parent))
    {
      r->s1--;
      return true;
    };
    return false;
  }
  bool verifyDecNodes(Node *r, int &id, vector<Node *> &node)
  { // for upgrading
    if (r->lock)
    {
      if (r->uid != id)
        return false;
      node.push_back(r);
    }
    if (r->dLock == 0)
      return true;
    for (auto &k : r->links)
      if (!verifyDecNodes(k, id, node))
        return false;
    return true;
  }
  bool lock(string NodeName, int UserId)
  {
    Node *temp = treeMap[NodeName];
    while (temp->s1 > 0);
    temp->s = true; // semaphore locked //new lines
    if (temp->lock || temp->dLock != 0 || checkAscNodes(temp))
      return false;
    Node *cur = temp->parent;
    // updating the upper tree;
    updateAscendingNodes(temp, 1);
    temp->lock = true;
    temp->uid = UserId;
    temp->s = unlock; // semaphore unlocked new lines
    return true;
  }

  bool unlock(string NodeName, int UserId)
  {
    // fetching node information from Name
    Node *temp = treeMap[NodeName];
    // if locked and userid matches
    if (!temp->lock || temp->uid != UserId)
      return false;
    Node *cur = temp->parent;
    // updating the upper tree;
    updateAscendingNodes(temp, -1);
    // updating the lower tree;
    // updateDescendingNodes(temp, -1);
    temp->lock = false;
    return true;
  }
  bool upgrade(string NodeName, int UserId)
  {
    // fetching node information from Name
    Node *temp = treeMap[NodeName];
    // root should be ulocked
    // some of the descendents should be locked
    if (temp->lock || temp->dLock == 0 || checkAscNodes(temp))
      return false;
    vector<Node *> nodeVec;
    // all locked descendents dont have the same uid then pass else fail
    if (!verifyDecNodes(temp, UserId, nodeVec))
      return false;
    for (auto &k : nodeVec)
      unlock(k->name, UserId);
    // successfull so locking the node
    lock(NodeName, UserId);
    return true;
  }
};
int main()
{
  int n, m, q; // n=number of node , m= number of children of a node, q = number
               // of queries
  cin >> n >> m >> q;
  vector<string> s(n);
  // pushing all the  names to a vector of string for building the tree
  for (int i = 0; i < n; i++)
    cin >> s[i];
  Node *r = new Node(s[0], NULL);
  Tree tree(r = buildTree(r, m, s, n));
  // filling the map with names of the values
  tree.fill(tree.root);
  // while there are queries left rinning the loop
  while (q--)
  {
    int opType, UserId;
    string NodeName;
    cin >> opType >> NodeName >> UserId;
    switch (opType)
    {
    case 1: // lock
      if (tree.lock(NodeName, UserId))
        cout << "true";
      else
        cout << "false";
      break;
    case 2: // unlock
            //	opposit of lock
      if (tree.unlock(NodeName, UserId))
        cout << "true";
      else
        cout << "false";
      break;
    case 3: // upgrade
      if (tree.upgrade(NodeName, UserId))
        cout << "true";
      else
        cout << "false";
      break;
    }
    cout << endl;
  }
}

// Warning: Printing unwanted or ill-formatted data to output will cause the
// test cases to fail

// Write your code here

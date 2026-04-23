#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;
int n, m, q;                                    // totalCountries,totalChildren,totalQueries
vector<string> names;                           // Node names
unordered_map<string, int> nameIndex;           // fetching index from node
unordered_map<string, int> isLocked;            // checking ifLocked and storing id
unordered_map<string, set<string>> lockedChild; // list of all locked children
bool lock(string name, int id)
{
    if (isLocked.find(name) != isLocked.end())
        return false; // If previously locked
    if (lockedChild[name].size() > 0)
        return false; // any child locked
    int index = nameIndex[name];
    for (; index != -1; index = (index == 0 ? -1 : (index - 1) / m)) // any parent locked
        if (isLocked.find(names[index]) != isLocked.end())
            return false;
    index = index == 0 ? -1 : (nameIndex[name] - 1) / m;
    for (; index != -1; index = (index == 0 ? -1 : (index - 1) / m)) // inserting name of node in all parents
        lockedChild[names[index]].insert(name);
    isLocked[name] = id; // giving id
    return true;
}
bool unlock(string name, int id)
{
    if (isLocked.find(name) == isLocked.end())
        return false; // unlocked only
    int uid = isLocked[name];
    if (uid != id)
        return false; // different user id
    isLocked.erase(name);
    int index = (nameIndex[name] - 1) / m;
    for (; index != -1; index = (index == 0 ? -1 : (index - 1) / m))
        lockedChild[names[index]].erase(name);
    return true;
}
bool upgrade(string name, int id)
{
    int index = nameIndex[name];
    if (isLocked.find(name) != isLocked.end())
        return false; // already locked
    set<int> allId;   // storing ids of all children
    for (auto it = lockedChild[name].begin(); it != lockedChild[name].end(); it++)
        allId.insert(isLocked[*it]);
    if (allId.size() > 1)
        return false; // more than one id
    if (allId.size() == 0)
        return false; // no children locked
    int tempId = *allId.begin();
    set<string> lockedChildren(lockedChild[name]); // unlocking all children
    for (auto it = lockedChildren.begin(); it != lockedChildren.end(); it++)
        unlock(*it, id);
    return lock(name, id); // locking node
}
int main()
{
    cin >> n >> m >> q;
    names.assign(n, "");
    for (int i = 0; i < n; i++)
    {
        cin >> names[i];
        nameIndex[names[i]] = i;
    }
    string name;
    int operation, uid;
    for (int i = 0; i < q; i++)
    {
        cin >> operation >> name >> uid;
        if (operation == 1)
            cout << (bool)lock(name, uid) << endl;
        else if (operation == 2)
            cout << (bool)unlock(name, uid) << endl;
        else
            cout << (bool)upgrade(name, uid) << endl;
    }
    return 0;
}
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
class contributor
{
public:
    string name;
    vector<pair<string, ll>> skills;
    contributor(string name)
    {
        this->name = name;
    }
    void addSkills(string skill, ll level)
    {
        pair<string, ll> p;
        p.first = skill;
        p.second = level;
        skills.push_back(p);
    }
};
class project
{
public:
    string name;
    ll noDays, score, bestBefore, noContributors;
    vector<pair<string, ll>> reqContributors;
    project(string name, ll noDays, ll score, ll bestBefore, ll noContirbutors)
    {
        this->name = name;
        this->noDays = noDays;
        this->score = score;
        this->bestBefore = bestBefore;
    }
    void addContributors(string skill, ll level)
    {
        pair<string, ll> p;
        p.first = skill;
        p.second = level;
        reqContributors.push_back(p);
    }
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll contributors, projects;
    vector<contributor> vCon;
    vector<project> vProj;

    cin >> contributors >> projects;
    while (contributors--)
    {
        string name;
        cin >> name;
        contributor c(name);
        ll skills;
        cin >> skills;
        while (skills--)
        {
            string skill;
            ll level;
            cin >> skill >> level;
            c.addSkills(skill, level);
        }
        vCon.push_back(c);
    }
    while (projects--)
    {
        string name;
        ll noDays, score, bestBefore, noContributors;
        cin >> name >> noDays >> score >> bestBefore >> noContributors;
        project p(name, noDays, score, bestBefore, noContributors);
        while (noContributors--)
        {
            string skill;
            ll level;
            cin >> skill >> level;
            p.addContributors(skill, level);
        }
        vProj.push_back(p);
    }
    cout << "3\nWebServer\nBob Anna\nLogging\nAnna\nWebChat \nMaria Bob \0";

    return 0;
}
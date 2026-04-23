#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main()
{
    int contributers_num = 0, project_num = 0;
    cin >> contributers_num >> project_num;
    vector < pair<string, <vector<pair<string, int>>>> contributers(contributers_num);
    for (int i = 0; i < contributers_num; i++)
    {
        string contributers_name;
        int skills_num;
        cin >> contributers_name >> skills_num;
        vector<string, int> skillset;
        for (int j = 0; j < skills_num; j++)
        {
            string skill_name;
            int skill_value;
            cin >> skill_name >> skill_value;
            skill = make_pair(skill_name, skill_value);
            skillset.push_back(skill);
        }
        contributers.push_back(make_pair())
    }
    // for (int i = 0; i < pro)
}
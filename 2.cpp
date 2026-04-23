#include <bits/stdc++.h>
using namespace std;
string registe(map<string, pair<string, bool>> &users, string &username, string &password)
{
	if (users.find(username) != users.end())
		return "Username already exists";
	users[username] = (make_pair(password, 0));
	return "Registered Successfully";
}
string login(map<string, pair<string, bool>> &users, string &username, string &password)
{
	if (users.find(username) != users.end())
		if (users[username].first == password && users[username].second == 0)
		{
			users[username].second = 1;
			return "Logged in Successfull";
		}
	return "Login Unsuccessfull";
}
string logout(map<string, pair<string, bool>> &users, string &username)
{
	if (users.find(username) != users.end())
		if (users[username].second == 1)
		{
			users[username].second = 0;
			return "Logged out Successfull";
		}
	return "Logout Unsuccessfull";
}
vector<string> implementAPI(vector<string> logs)
{
	map<string, pair<string, bool>> users;
	vector<string> ans;
	for (auto &log : logs)
	{
		vector<string> words;
		stringstream ss(log);
		string word;
		while (ss >> word)
			words.push_back(word);
			// cout<<word
		if (words[0] == "register")
			ans.push_back(registe(users, words[1], words[2]));
		else if (words[0] == "login")
			ans.push_back(login(users, words[1], words[2]));
		else if (words[0] == "logout")
			ans.push_back(logout(users, words[1]));
	}
	return ans;
}
int main()
{

	// #ifndef ONLINE_JUDGE
	// 	freopen("input.txt", "r", stdin);
	// 	freopen("output.txt", "w", stdout);
	// #endif
	vector<string> logs =
		{
			"register user qwerty",
			"register user qwerty",
			"register user1 qwerty",
			"login user qwerty1",
			"login user qwerty",
			"login user qwerty",
			"login user qwerty1",
			"login user1 qwerty",
			"logout user",
			"logout user",
			"logout user1",
		};
	logs = implementAPI(logs);
	for (auto log : logs)
	{
		cout << log << endl;
	}
}
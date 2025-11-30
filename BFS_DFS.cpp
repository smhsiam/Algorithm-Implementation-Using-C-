#include <bits/stdc++.h>
using namespace std;
map<char, vector<char>> g;
void bfs(char s) {
    set<char> v{s};
    queue<char> q{{s}};
    cout << "BFS: ";
    while (!q.empty()) {
        char c = q.front(); q.pop();
        cout << c << " ";
        for (char n : g[c])
            if (!v.count(n)) { v.insert(n); q.push(n); }
    }
    cout << endl;
}
void dfs(char s) {
    set<char> v{s};
    stack<char> st{{s}};
    cout << "DFS: ";
    while (!st.empty()) {
        char c = st.top(); st.pop();
        cout << c << " ";
        for (int i = g[c].size()-1; i >= 0; i--) {
            char n = g[c][i];
            if (!v.count(n)) { v.insert(n); st.push(n); }
        }
    }
    cout << endl;
}
int main() {
    string line;
    while (getline(cin, line) && line != "0") {
        char n = line[0];
        for (int i = 2; i < line.size(); i += 2)
            g[n].push_back(line[i]);
    }
    char s; cin >> s;
    bfs(s); dfs(s);
}

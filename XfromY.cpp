#include <iostream>
#include <string>
#include <unordered_set>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

const int MAX_LEN = 10005;

string X, Y, revY;
int S, R;
unordered_set<string> substrY, substrRevY;

struct State {
    int idx;
    int count;
    int y_used;
    int ry_used;
};

int visited_count[MAX_LEN];
int visited_cost[MAX_LEN];

int main() {
    // Fast IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input
    getline(cin, X);
    getline(cin, Y);
    cin >> S >> R;

    int lenX = X.length();
    int lenY = Y.length();

    // Generate reversed Y
    revY = Y;
    reverse(revY.begin(), revY.end());

    // Generate all substrings of Y
    for (int i = 0; i < lenY; ++i) {
        string temp = "";
        for (int j = i; j < lenY; ++j) {
            temp += Y[j];
            substrY.insert(temp);
        }
    }

    // Generate all substrings of reversed Y
    for (int i = 0; i < lenY; ++i) {
        string temp = "";
        for (int j = i; j < lenY; ++j) {
            temp += revY[j];
            substrRevY.insert(temp);
        }
    }

    // Initialize visited arrays
    for (int i = 0; i <= lenX; ++i) {
        visited_count[i] = -1;
        visited_cost[i] = -1;
    }

    // BFS
    queue<State> q;
    q.push({0, 0, 0, 0});

    while (!q.empty()) {
        State curr = q.front();
        q.pop();

        int idx = curr.idx;
        int cnt = curr.count;
        int y = curr.y_used;
        int ry = curr.ry_used;

        int cost = y * S + ry * R;

        if (visited_count[idx] != -1) {
            if (cnt > visited_count[idx]) continue;
            if (cnt == visited_count[idx] && cost >= visited_cost[idx]) continue;
        }

        visited_count[idx] = cnt;
        visited_cost[idx] = cost;

        string temp = "";
        for (int j = idx; j < lenX && j - idx + 1 <= lenY; ++j) {
            temp += X[j];

            if (substrY.find(temp) != substrY.end()) {
                q.push({j + 1, cnt + 1, y + 1, ry});
            }

            if (substrRevY.find(temp) != substrRevY.end()) {
                q.push({j + 1, cnt + 1, y, ry + 1});
            }
        }
    }

    if (visited_cost[lenX] == -1) {
        cout << "Impossible\n";
    } else {
        cout << visited_cost[lenX] << "\n";
    }

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("input.txt");

    vector<string> grid;
    string line;

    while (getline(file, line))
        if (!line.empty())
            grid.push_back(line);

    if (grid.empty()) {
        cout << "Input file not found or empty!" << endl;
        return 0;
    }

    int rows = grid.size();
    int cols = grid[0].size();

    vector<pair<int, int>> trees;

    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
            if (grid[r][c] == '#')
                trees.push_back({r, c});

    long long total = 0;

    for (int i = 0; i < trees.size(); i++) {
        for (int j = i + 1; j < trees.size(); j++) {

            int r1 = trees[i].first;
            int c1 = trees[i].second;

            int r2 = trees[j].first;
            int c2 = trees[j].second;

            int dr = r2 - r1;
            int dc = c2 - c1;

            for (int sign : {-1, 1}) {
                int nr = sign * (-dc);
                int nc = sign * dr;

                int r3 = r1 + nr;
                int c3 = c1 + nc;

                int r4 = r2 + nr;
                int c4 = c2 + nc;

                if (r3 >= 0 && r3 < rows &&
                    c3 >= 0 && c3 < cols &&
                    r4 >= 0 && r4 < rows &&
                    c4 >= 0 && c4 < cols &&
                    grid[r3][c3] == '#' &&
                    grid[r4][c4] == '#') {
                    total++;
                }
            }
        }
    }

    cout << "Total squares: " << total / 4 << endl;

    return 0;
}
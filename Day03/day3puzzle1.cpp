#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("input.txt");

    vector<string> grid;
    string line;

    while (file >> line)
        grid.push_back(line);

    int rows = grid.size();
    int cols = grid[0].size();
    long long total = 0;

    for (int r = 0; r < rows; r++) {
        for (int c1 = 0; c1 < cols; c1++) {
            if (grid[r][c1] != '#') continue;

            for (int c2 = c1 + 1; c2 < cols; c2++) {
                if (grid[r][c2] != '#') continue;

                int d = c2 - c1;

                if (r + d < rows &&
                    grid[r + d][c1] == '#' &&
                    grid[r + d][c2] == '#') {
                    total++;
                }
            }
        }
    }

    cout << "Total squares: " << total << endl;
    return 0;
}
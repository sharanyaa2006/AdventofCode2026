
#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("inputtest.txt");
    string program, colors = "roygbv";
    file >> program;

    int count[6] = {};
    for (char c : program)
        count[colors.find(c)]++;

    int current = 0;
    long long total = 0;

    while (true) {
        int best = -1, bestDist = -1;

        for (int i = 0; i < 6; i++) {
            if (count[i] == 0) continue;

            int d = (i - current + 6) % 6;
            if (d == 0) d = 6;

            if (d > bestDist) {
                bestDist = d;
                best = i;
            }
        }

        if (best == -1) break;

        total += bestDist;
        current = best;
        count[best]--;
    }

    cout << "Total distance: " << total << endl;
    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("input.txt");
    if (!file.is_open()) {
    cout << "Input file not found!" << endl;
    return 1;
}

    string program, colors = "roygbv";
    file >> program;
    cout << "Program: " << program << endl;

    int current = 0;
    long long total = 0;

    for (char c : program) {
        int target = colors.find(c);

        int distance = (target - current + 6) % 6;

        if (distance == 0)
            distance = 6;

        total += distance;
        current = target;
    }

    cout << "Total distance: " << total << endl;

    return 0;
}

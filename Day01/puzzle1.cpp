#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("input.txt");
    unordered_map<int, int> freq;
    int id;

    while (file >> id)
        freq[id]++;
    

    vector<pair<int, int>> sorted(freq.begin(), freq.end());
    sort(sorted.begin(), sorted.end(),[](auto a, auto b) { return a.second > b.second; });

    long long answer = 1;
    for (int i = 0; i < 3; i++)
    answer *= sorted[i].first;

    for (int i = 0; i < 3; i++)
    cout << sorted[i].first << " -> " << sorted[i].second << endl;
    
    cout << "Answer: " << answer << endl;

    cout << "Unique IDs: " << freq.size() << endl;
}
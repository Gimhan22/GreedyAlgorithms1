#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<pair<int, int>> lectures(N);

    for (int i = 0; i < N; i++) {
        cin >> lectures[i].first >> lectures[i].second;
    }

    // Sort by finish time
    sort(lectures.begin(), lectures.end(),
        [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.second < b.second;
        });

    int count = 0;
    int lastFinish = 0;

    for (const auto& lec : lectures) {
        if (lec.first >= lastFinish) {
            count++;
            lastFinish = lec.second;
        }
    }

    cout << count << endl;

    return 0;
}

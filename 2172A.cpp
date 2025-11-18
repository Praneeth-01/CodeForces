#include <bits/stdc++.h>

using namespace std;

int main() {
    int scoreA = 85, scoreB = 94, scoreC = 94;
    int totalScore = scoreA + scoreB + scoreC;
    int maxScore = max({scoreA, scoreB, scoreC});
    int minScore = min({scoreA, scoreB, scoreC});

    if (maxScore - minScore >= 10) {
        cout << "check again" << endl;
    } else {
        int medianScore = totalScore - maxScore - minScore;
        cout << medianScore << endl;
    }

    return 0;
}
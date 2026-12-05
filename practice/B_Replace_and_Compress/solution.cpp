#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        bool hasAAA = false;   // three equal chars in a row, e.g. "aaa"
        bool hasABA = false;   // pattern x y x with y != x, e.g. "aba"

        for (int i = 1; i + 1 < (int)s.size(); i++) {
            if (s[i - 1] == s[i] && s[i] == s[i + 1])
                hasAAA = true;
            if (s[i - 1] == s[i + 1] && s[i] != s[i - 1])
                hasABA = true;
        }

        int answer = 1;
        if (hasAAA) answer++;
        if (hasABA) answer++;

        cout << answer << "\n";
    }
    return 0;
}

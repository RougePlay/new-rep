#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--) {
        string s;
        cin >> s;

        size_t c_pos = s.find('C');
        bool is_rxcy = (s[0] == 'R' && isdigit(s[1]) && c_pos != string::npos && c_pos > 1);

        if (is_rxcy) {
            // RXCY -> Excel (e.g., R23C55 -> BC23)
            string row = s.substr(1, c_pos - 1);
            int col = stoi(s.substr(c_pos + 1));

            string col_str = "";
            while (col > 0) {
                col--; // Shift to 0-indexed so Z (26) maps cleanly to 25
                col_str += (char)('A' + (col % 26));
                col /= 26;
            }
            reverse(col_str.begin(), col_str.end());

            cout << col_str << row << '\n';
        } else {
            // Excel -> RXCY (e.g., BC23 -> R23C55)
            size_t i = 0;
            while (i < s.size() && isalpha(s[i])) {
                i++;
            }

            string col_str = s.substr(0, i);
            string row = s.substr(i);

            int col = 0;
            for (char ch : col_str) {
                col = col * 26 + (ch - 'A' + 1);
            }

            cout << 'R' << row << 'C' << col << '\n';
        }
    }

    return 0;
}
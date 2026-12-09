#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        if (m > n) return false;

        bool canMap[256][256] = {false};
        for (const auto& pair : mappings) {
            canMap[(unsigned char)pair[0]][(unsigned char)pair[1]] = true;
        }

        for (int i = 0; i <= n - m; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                char a = sub[j];
                char b = s[i + j];
                if (a != b && !canMap[(unsigned char)a][(unsigned char)b]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }

        return false;
    }
};
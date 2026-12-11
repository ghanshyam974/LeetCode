#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) return false;

        // 1. Check if s is already a subsequence of t
        int idx = 0;
        for (int j = 0; j < m && idx < n; ++j) {
            if (s[idx] == t[j]) ++idx;
        }
        if (idx == n) return true;

        // 2. prefEnd[i]: earliest index in t available after matching s[0..i-1]
        //    m indicates prefix cannot be matched
        vector<int> prefEnd(n, m);
        int p = 0;
        for (int i = 0; i < n; ++i) {
            prefEnd[i] = p;
            while (p < m && t[p] != s[i]) ++p;
            if (p < m) {
                ++p;
            } else {
                // s[0..i] cannot be matched; remaining indices also impossible
                break;
            }
        }

        // 3. suffStart[i]: latest index in t available before matching s[i+1..n-1]
        //    -1 indicates suffix cannot be matched
        vector<int> suffStart(n, -1);
        int q = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            suffStart[i] = q;
            while (q >= 0 && t[q] != s[i]) --q;
            if (q >= 0) {
                --q;
            } else {
                // s[i..n-1] cannot be matched; earlier indices also impossible
                break;
            }
        }

        // 4. Try replacing s[i] and check if a gap exists in t
        for (int i = 0; i < n; ++i) {
            if (prefEnd[i] != m && suffStart[i] != -1 && prefEnd[i] <= suffStart[i]) {
                return true;
            }
        }

        return false;
    }
};
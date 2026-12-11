class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        // pref[i] = smallest next index in t after matching s[0..i-1], or m + 1 if impossible
        vector<int> pref(n + 1, m + 1);
        pref[0] = 0;
        int p = 0;
        for (int i = 0; i < n; ++i) {
            while (p < m && t[p] != s[i]) {
                ++p;
            }
            if (p < m) {
                pref[i + 1] = p + 1;
                ++p;
            } else {
                break;
            }
        }

        // Already a subsequence with 0 replacements
        if (pref[n] <= m) {
            return true;
        }

        // suff[i] = earliest index in t from which s[i..n-1] can be matched, or -1 if impossible
        vector<int> suff(n + 1, -1);
        suff[n] = m;
        int q = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (q >= 0 && t[q] != s[i]) {
                --q;
            }
            if (q >= 0) {
                suff[i] = q;
                --q;
            } else {
                break;
            }
        }

        // Try replacing s[i] with character at index pref[i] in t
        for (int i = 0; i < n; ++i) {
            if (pref[i] <= m && suff[i + 1] != -1 && pref[i] < suff[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
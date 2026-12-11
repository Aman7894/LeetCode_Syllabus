class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length(), m = t.length();
        if (n > m) return false;
        if (n <= 1) return true;

        vector<int> pref(n, m);
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }
            if (j < m) {
                pref[i] = j;
                j++;
            } else {
                break;
            }
        }

        if (pref[n - 1] < m) return true;

        vector<int> suff(n, -1);
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }

        for (int i = 0; i < n; i++) {
            int left_end = (i == 0) ? -1 : pref[i - 1];
            int right_start = (i == n - 1) ? m : suff[i + 1];

            if (left_end + 1 < right_start) {
                return true;
            }
        }

        return false;
    }
};
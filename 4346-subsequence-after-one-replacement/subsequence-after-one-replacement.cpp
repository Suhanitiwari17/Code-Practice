
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        int i = 0, j = 0;

        for (char c : t) {
            if (j < n && s[j] == c) {
                j++;
            }

            j = max(j, i + 1);

            if (i < n && s[i] == c) {
                i++;
            }
        }

        return j >= n;
    }
};

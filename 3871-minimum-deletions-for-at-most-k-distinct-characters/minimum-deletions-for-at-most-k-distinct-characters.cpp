class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> counts;

        for (int count : freq) {
            if (count > 0) {
                counts.push_back(count);
            }
        }

        sort(counts.begin(), counts.end());

        int ans = 0;
        int remove = counts.size() - k;

        for (int i = 0; i < remove; i++) {
            ans += counts[i];
        }

        return ans;
    }
};


class Solution {
public:
    string resultingString(string s) {
        string ans;

        for (char c : s) {
            if (!ans.empty()) {
                char top = ans.back();

                if (abs(c - top) == 1 || abs(c - top) == 25) {
                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(c);
        }

        return ans;
    }
};

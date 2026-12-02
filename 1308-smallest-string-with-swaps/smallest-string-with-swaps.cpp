
class Solution {
public:
    vector<int> parent, size;

    int find(int node) {
        if (parent[node] == node)
            return node;

        return parent[node] = find(parent[node]);
    }

    void unite(int first, int second) {
        first = find(first);
        second = find(second);

        if (first == second)
            return;

        if (size[first] < size[second])
            swap(first, second);

        parent[second] = first;
        size[first] += size[second];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        size.assign(n, 1);

        iota(parent.begin(), parent.end(), 0);

        for (auto& pair : pairs) {
            unite(pair[0], pair[1]);
        }

        vector<vector<int>> groups(n);

        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        for (int i = 0; i < n; i++) {
            if (groups[i].empty())
                continue;

            string characters;

            for (int index : groups[i]) {
                characters.push_back(s[index]);
            }

            sort(characters.begin(), characters.end());
            sort(groups[i].begin(), groups[i].end());

            for (int j = 0; j < groups[i].size(); j++) {
                s[groups[i][j]] = characters[j];
            }
        }

        return s;
    }
};

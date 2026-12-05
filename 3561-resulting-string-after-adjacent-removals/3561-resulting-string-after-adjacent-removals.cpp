class Solution {
public:
    string resultingString(string s) {
        string ans;
        ans.reserve(s.size());

        for (char c : s) {
            if (!ans.empty()) {
                int diff = abs(c - ans.back());

                if (diff == 1 || diff == 25) {
                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(c);
        }

        return ans;
    }
};

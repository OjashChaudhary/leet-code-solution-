class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool light[101] = {};
        vector<int> ans;
        for (int x : bulbs)
            light[x] = !light[x];
        for (int i = 1; i <= 100; i++)
            if (light[i])
                ans.push_back(i);
        return ans;}};
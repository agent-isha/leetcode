
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        int ans = 0;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        vector<pair<int, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        int a = v.size() - k;

        for(int i = 0; i < a; i++) {
            ans += v[i].second;
        }

        return ans;
    }
};

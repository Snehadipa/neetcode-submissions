
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty()) return "";

        unordered_map<char,int> mp, win;
        for (char c : t) mp[c]++;

        int l = 0, have = 0, need = mp.size();
        int start = 0, minLen = INT_MAX;

        for (int r = 0; r < s.size(); r++) {
            char c = s[r];
            win[c]++;

            if (mp.count(c) && win[c] == mp[c])
                have++;

            while (have == need) {
                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    start = l;
                }

                win[s[l]]--;

                if (mp.count(s[l]) && win[s[l]] < mp[s[l]])
                    have--;

                l++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};

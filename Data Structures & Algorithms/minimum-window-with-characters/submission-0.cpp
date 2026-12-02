
class Solution {
public:
    string minWindow(string s, string t) {

        if (s.size() < t.size()) {
            return "";
        }

        unordered_map<char, int> need, window;

        for (char a : t) {
            need[a]++;
        }

        int have = 0;
        int nc = need.size();
        int left = 0;
        int start = 0;
        int minlen = INT_MAX;

        for (int r = 0; r < s.size(); r++) {

            char c = s[r];
            window[c]++;

            if (need.count(c) && window[c] == need[c]) {
                have++;
            }

            while (have == nc) {

                if ((r - left + 1) < minlen) {
                    minlen = r - left + 1;
                    start = left;
                }

                char leftchar = s[left];
                window[leftchar]--;

                if (need.count(leftchar) &&
                    window[leftchar] < need[leftchar]) {
                    have--;
                }

                left++;
            }
        }

        if (minlen == INT_MAX) {
            return "";
        }

        return s.substr(start, minlen);
    }
};

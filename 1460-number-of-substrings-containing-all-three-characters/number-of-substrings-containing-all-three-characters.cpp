class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.length();
        if (n < 3) return 0;

        unordered_map<char, int> mp = {{'a', 0}, {'b', 0}, {'c', 0}};
        int l = 0, r = 0, count = 0;

        while (r < n) {
            mp[s[r]]++;

            while (mp['a'] && mp['b'] && mp['c']) {
                count += (n - r);
                mp[s[l]]--;
                l++;
            }
            r++;
        }

        return count;
    }
};
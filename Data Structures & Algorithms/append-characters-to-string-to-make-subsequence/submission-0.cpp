class Solution {
public:
    int appendCharacters(string s, string t) {
        int pos = 0;
        for (int i = 0; i < t.size(); i++) {
            bool found = false;
            while (pos < s.size()) {
                if (s[pos] == t[i]) {
                    found = true;
                    pos++;
                    break;
                }
                pos++;
            }
            if (!found) {
                return t.size() - i;
            }
        }
        return 0;
    }
};
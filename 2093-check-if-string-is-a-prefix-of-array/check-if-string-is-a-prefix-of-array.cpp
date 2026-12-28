class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pref;
        for (const string& word : words) {
            pref += word;
            if (pref == s) {
                return true;
            }
            if (pref.size() >= s.size() || s.compare(0, pref.size(), pref) != 0) {
                return false;
            }
        }
        return false;
    }
};
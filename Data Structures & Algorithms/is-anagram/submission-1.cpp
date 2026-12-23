class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        map<char, int> str;
        //create hashmap of first string
        for (int i = 0; i < s.size(); ++i) {
            ++str[s.at(i)];
        }
        //create hashmap of second string
        map <char, int> ttr;
        for (int i = 0; i < t.size(); ++i) {
            ++ttr[t.at(i)];
        }
        for (auto pair : str) {
            if (!ttr.contains(pair.first)) {
                return false;
            }
            else if (str[pair.first] != ttr[pair.first]) {
                return false;
            }
        }
        return true;
    }
};

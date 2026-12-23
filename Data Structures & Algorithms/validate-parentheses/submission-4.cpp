class Solution {
public:
    bool isValid(string s) {
        stack<char> content;
        for (int i = 0; i < s.size(); ++i) {
            if (s.at(i) == '{' || s.at(i) == '(' || s.at(i) == '[') {
                content.push(s.at(i));
            }
            else if (s.at(i) == ')') {
                if (content.empty()) {
                    return false;
                }
                if (content.top() != '(') {
                    return false;
                }
                else {
                    content.pop();
                }
            }
            else if (s.at(i) == '}') {
                if (content.empty()) {
                    return false;
                }
                if (content.top() != '{') {
                    return false;
                }
                else {
                    content.pop();
                }
            }
            else if (s.at(i) == ']') {
                if (content.empty()) {
                    return false;
                }
                if (content.top() != '[') {
                    return false;
                }
                else {
                    content.pop();
            }
            }
            else {
                return false;
            }
        }
        if (!content.empty()) {
            return false;
        }
        else {
            return true;
        } 
    }
};

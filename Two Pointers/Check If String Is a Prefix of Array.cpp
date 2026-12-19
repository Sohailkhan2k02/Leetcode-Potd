class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        std::string str;
        for (auto st : words) {
            str += st;
            if (str == s) {
                return true;
            }
        }

        return false;
    }
};

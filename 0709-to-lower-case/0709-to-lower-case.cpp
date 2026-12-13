class Solution {
public:
    string toLowerCase(string s) {
        for (char& c : s) {
            if (c >= 'A' && c <= 'Z') {
                c += 32; // or: c = c - 'A' + 'a';
            }
        }
        return s;
    }
};
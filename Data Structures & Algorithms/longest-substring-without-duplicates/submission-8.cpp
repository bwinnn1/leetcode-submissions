class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // sliding window
        unordered_set<char> charSet;
        int left = 0;
        int result = 0;

        for (int i = 0; i < s.size(); i++) {
            // if the current char is alreay in the set
            while (charSet.find(s[i]) != charSet.end()) {
                charSet.erase(s[left]);
                left++;
            }

            // if it is not in the set
            charSet.insert(s[i]);
            result = max(result, i - left + 1);
        }

        return result;
    }
};

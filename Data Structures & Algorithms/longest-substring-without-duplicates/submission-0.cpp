class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;

        int one = 0, res = 0;
        unordered_map<char, int> hashMap;

        for (int two = 0; two < s.size(); two++) {
            // If duplicate found, shrink window from the left
            while (hashMap[s[two]] > 0) {
                hashMap[s[one]]--;
                one++;
            }
            hashMap[s[two]]++;
            res = max(res, two - one + 1);
        }
        return res;
    }
};
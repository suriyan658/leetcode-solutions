class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int lastSeen[256];
        for (int i = 0; i < 256; ++i) {
            lastSeen[i] = -1;
        }

        int left = 0;
        int best = 0;

        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            unsigned char c = static_cast<unsigned char>(s[right]);
            if (lastSeen[c] >= left) {
                left = lastSeen[c] + 1;
            }
            lastSeen[c] = right;
            int currentLen = right - left + 1;
            if (currentLen > best) {
                best = currentLen;
            }
        }

        return best;
    }
};
class Solution {
public:
    bool contains(int mapS[], int mapT[]) {
        for (int i = 0; i < 256; i++) {
            if (mapT[i] > mapS[i]) {
                return false;
            }
        }
        return true;
    }
    string minWindow(string s, string t) {
        if (t.empty())
            return "";

        int mapS[256] = {0};
        int mapT[256] = {0};

        for (char ch : t) {
            mapT[ch]++;
        }
        int minLen = INT_MAX;
        int minStart = 0;
        int left = 0;

        for (int right = 0; right < s.size(); right++) {
            mapS[s[right]]++;

            while (contains(mapS, mapT)) {
                int len = right - left + 1;
                if (len < minLen) {
                    minLen = len;
                    minStart = left;
                }
                mapS[s[left]]--;
                left++;
            }
        }

        if (minLen == INT_MAX)
            return "";
        return s.substr(minStart, minLen);
    }
};
class Solution {
public:
    int secondHighest(string s) {
        int freq[10] = {0};

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                freq[s[i] - '0']++;
            }
        }

        int count = 0;

        for (int i = 9; i >= 0; i--) {
            if (freq[i] > 0) {
                count++;

                if (count == 2) {
                    return i;
                }
            }
        }

        return -1;
    }
};
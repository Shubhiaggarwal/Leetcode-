class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {

        vector<int> pos(26);

        // Store the position of every character
        for(int i = 0; i < 26; i++) {
            pos[order[i] - 'a'] = i;
        }

        // Compare adjacent words
        for(int i = 0; i < words.size() - 1; i++) {

            string s1 = words[i];
            string s2 = words[i + 1];

            int j = 0;

            while(j < s1.size() && j < s2.size()) {

                if(s1[j] != s2[j]) {

                    if(pos[s1[j] - 'a'] > pos[s2[j] - 'a']) {
                        return false;
                    }

                    break;
                }

                j++;
            }

            // Check prefix condition
            if(j == s2.size() && s1.size() > s2.size()) {
                return false;
            }
        }

        return true;
    }
};
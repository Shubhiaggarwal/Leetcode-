class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;
        int i = 0;

        while(i < n) {
            if(hamsters[i] == 'H') {

                if(i-1 >= 0 && hamsters[i-1] == 'B') {
                    i++;
                }
                else if(i+1 < n && hamsters[i+1] == '.') {
                    cnt++;
                    hamsters[i+1] = 'B';
                    i++;
                }
                else if(i-1 >= 0 && hamsters[i-1] == '.') {
                    cnt++;
                    hamsters[i-1] = 'B';
                    i++;
                }
                else {
                    return -1;
                }
            }
            else {
                i++;
            }
        }

        return cnt;
    }
};
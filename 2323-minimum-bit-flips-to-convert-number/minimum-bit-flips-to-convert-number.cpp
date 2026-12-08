class Solution {
public:
    int minBitFlips(int start, int goal) {
        goal = start^goal;
        int c = 0;
        for (int i = 0; i < 32; i++) {
            if ((goal & (1 << i)) != 0) {
                c++;
            }
        }
        return c;
    }
};
        
    
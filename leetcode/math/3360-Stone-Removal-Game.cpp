
class Solution {
public:
    bool canAliceWin(int n) {
        int turn = 1;
        int num = 10;

        while (true) {
            if (n < num) {
                return turn == 0;
            }

            n -= num;
            num--;
            turn ^= 1;
        }
    }
};

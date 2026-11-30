class Solution {
public:

    int sumSquare(int n) {
        if(n == 0) return 0;

        int p = n % 10;

        return (p * p) + sumSquare(n / 10);
    }

    bool isHappy(int n) {

        if(n == 1) return true;
        if(n == 4) return false;

        return isHappy(sumSquare(n));
    }
};
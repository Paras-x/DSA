class Solution {
public:

int reverse(int x) {

    int r;
    int div = 0;

    while (x != 0) {

        r = x % 10;

        // Overflow check
        if (div > INT_MAX / 10 ||
           (div == INT_MAX / 10 && r > 7)) {
            return 0;
        }

        if (div < INT_MIN / 10 ||
           (div == INT_MIN / 10 && r < -8)) {
            return 0;
        }

        div = div * 10 + r;

        x = x / 10;
    }

    return div;
}
};
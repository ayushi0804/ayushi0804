class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";
        string hex = "";
        string digits = "0123456789abcdef";
        for (int i = 0; i < 8 && num != 0; i++) {
            int rem = num & 15;
            hex += digits[rem];
            num = (unsigned int)num >> 4;
        }
        reverse(hex.begin(), hex.end());
        return hex;
    }
};

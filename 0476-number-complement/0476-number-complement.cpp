class Solution {
public:
    int findComplement(int num) {
        unsigned int m = 1;
        while (m<(unsigned int)num){
            m = (m<<1) | 1;
        }
        return m^num;
    }
};
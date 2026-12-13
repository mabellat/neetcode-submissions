class Solution {
public:
    int reverseBits(int n) {
        uint32_t result = 0;
    
    for (int i = 0; i < 32; i++) {
        // 1. Shift result left by 1 to make room for the new bit
        result <<= 1;
        
        // 2. Grab the rightmost bit of x and add it to result
        result |= (n & 1);
        
        // 3. Shift x right by 1 to bring the next bit into position
        n >>= 1;
    }
    
    return result;
    }
};
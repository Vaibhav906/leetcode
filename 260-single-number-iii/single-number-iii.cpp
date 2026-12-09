class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int a = 0 ; 
        for(int num : nums ){
            a=a^num;
        }
        unsigned int b = (unsigned int)a & (-(unsigned int)a);
        int num1 = 0, num2 = 0;
        for(int num : nums) {
            if(num & b) {
                num1 ^= num;
            }
            else {
                num2 ^= num;
            }
        }
        return {num1, num2};
        
    }
};
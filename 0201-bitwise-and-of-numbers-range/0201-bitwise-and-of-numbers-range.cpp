class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        // if(left == 0) return 0;
        // int l = ceil(log2(left));
        // int r = floor(log2(right));
        // cout<<l<<" "<<r;
        // int ans = INT_MAX;
        // if (l < r) return 0;
        // for(int i = left; i< (1<<l); i++){
        //     ans &= i;
        // }
        // for(int i = (1<<r)+1; i < right; i++){
        //     ans &= i;
        // }
        // return ans;

        while (right > left) {
            right = right & (right - 1); // Clears the lowest set bit
        }
        return right;
    }
};
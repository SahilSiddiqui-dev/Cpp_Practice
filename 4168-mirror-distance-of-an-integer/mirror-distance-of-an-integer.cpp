class Solution {
public:
    int mirrorDistance(int n) {
        int x;
        int temp = n;
        int ans = 0;
        while(n){
            x = n%10;
            ans = ans*10 + x;
            n /= 10;
        }
        return abs(ans - temp);
    }
};
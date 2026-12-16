class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int, int> mp;
        
        while(n) {
            int x = n%10;
            n /= 10;
            mp[x]++;
        }
        int sum = 0;
        for(auto& [digit, freq] : mp){
            sum += digit * freq;
        }
        return sum;
    }
};
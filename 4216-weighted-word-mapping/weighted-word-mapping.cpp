class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans = "";
        for (int i = 0; i < words.size(); i++) {
            string temp = words[i];
            int sum = 0;
            for (int j = 0; j < temp.size(); j++) {
                int x = temp[j] - 'a';
                sum += weights[x];
            }
            int rem = sum % 26;
            ans.push_back(static_cast<char>('z' - rem));
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int>ans;
        for(int i = 0; i < words.size(); i++) {
            string temp = words[i];
            if(find(temp.begin(), temp.end(), x) != temp.end()) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
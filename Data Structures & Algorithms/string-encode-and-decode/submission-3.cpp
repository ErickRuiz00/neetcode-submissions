class Solution {
public:

    // Mala pero funciono jeje
    string encode(vector<string>& strs) {
        string encoded = "";

        for (auto& word : strs) {
            encoded += word + (char)256; 
        }

        return encoded;
    }

    vector<string> decode(string s) {
        std::vector<string> answer = {};

        string word = "";
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == char(256)) {
                answer.push_back(word);
                word = "";
                continue;
            }

            word += s[i];
        }

        return answer;   
    }
};

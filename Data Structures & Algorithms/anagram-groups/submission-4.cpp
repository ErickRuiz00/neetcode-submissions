class Solution {
public:
    // La idea es revisar cada string, contar las repeticiones de 
    // cada uno de sus caracteres y añadirlo a un mapa en común, 
    // en la key que contenga el numero de caracteres de esa 
    // palabra
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> res = {};

        for (auto& word : strs) {
            string key = toStrKey(word);
            res[key].push_back(word);            
        }

        std::vector<vector<string>> answer = {};
        for (auto& entry : res) {
            answer.push_back(entry.second);
        }

        return answer;
    }      

    string toStrKey(string& word) {
        std::array<int, 26> letters = {};

        for (auto& letter : word) {
            int pos = letter - 'a';
            letters[pos]++;
        }
        
        string key;
        for (auto& letter : letters) {
            key += to_string(letter) + ",";
        }

        return key;
    }  
};

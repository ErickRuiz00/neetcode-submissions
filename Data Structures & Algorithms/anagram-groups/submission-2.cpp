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
            std::vector<string> internal = {};
            for (auto& elem : entry.second) {
                internal.push_back(elem);
            }

            answer.push_back(internal);
            cout << endl;
        }

        return answer;
    }      

    string toStrKey(string word) {
        std::array<int, 26> letters = {};

        for (auto& letter : word) {
            int pos = (letter - 'a') % 26;
            letters[pos]++;
        }
        
        std::stringstream ss;
        for (auto& letter : letters) {
            ss << letter << ",";
        }

        return ss.str();
    }  
};

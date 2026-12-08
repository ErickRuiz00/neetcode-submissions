class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::map<int, int> occurrences = {};

        for (auto& num : nums) {
            occurrences[num]++;
        }

        std::priority_queue<std::pair<int, int>> heap = {};
        for (auto& elem : occurrences) {
            heap.push(std::make_pair(elem.second, elem.first));
        }

        std::vector<int> answer(k);
        for (int i = 0; i < k; i++) {
            std::pair<int, int> element = heap.top();
            heap.pop();
            answer[i] = element.second;
        }

        return answer;
    }
};

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<pair<int, int>> s;

        for (int i = 0; i < temperatures.size(); i++){
            int t = temperatures[i];

            while (!s.empty() && t > s.top().second){
                pair<int, int> update = s.top();
                s.pop();
                res[update.first] = i - update.first;
            }

            s.push(make_pair(i, t));
        }
        return res;
    }
};

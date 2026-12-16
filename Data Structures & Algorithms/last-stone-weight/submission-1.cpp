class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if (stones.size() == 1) return stones[0];
        if (stones.size() == 0) return 0;
        make_heap(stones.begin(), stones.end());
        int first = stones[0];
        pop_heap(stones.begin(), stones.end());
        stones.pop_back();
        int second = stones[0];
        pop_heap(stones.begin(), stones.end());
        stones.pop_back();

        if (first != second){
            stones.push_back(fabs(first - second));
            push_heap(stones.begin(), stones.end());
        }
        return lastStoneWeight(stones);
    }
};

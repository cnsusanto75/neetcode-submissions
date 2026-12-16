class KthLargest {
private:
    int k;
    vector<int> heap;
public:
    KthLargest(int k, vector<int>& nums) {
        heap = nums;
        make_heap(heap.begin(), heap.end(), std::greater<int>());
        this->k = k;
        while (heap.size() > k){
            pop_heap(heap.begin(), heap.end(), std::greater<int>());
            heap.pop_back();
        }
    }
    
    int add(int val) {
        if (heap.size() < k){
            heap.push_back(val);
            push_heap(heap.begin(), heap.end(), std::greater<int>());
        }
        else if (val > heap[0]){
            pop_heap(heap.begin(), heap.end(), std::greater<int>());
            heap.pop_back();
            heap.push_back(val);
            push_heap(heap.begin(), heap.end(), std::greater<int>());
        }
        return heap[0];
    }
};

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();

        priority_queue<int> maxHeap;
        for(int i = 0; i < n; i++){
            maxHeap.push(stones[i]);
        }

        while(!maxHeap.empty()){
            int x = maxHeap.top();
            maxHeap.pop();
            if(maxHeap.empty()) return x;
            int y = maxHeap.top();
            maxHeap.pop();

            if(x < y){
                maxHeap.push(y - x);
            }
            if(x > y){
                maxHeap.push(x - y);
            }
        }

        return 0;
    }
};

 
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        // Min-heap stores the climbs currently covered by ladders
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int i = 0; i + 1 < (int)heights.size(); ++i) {
            int diff = heights[i + 1] - heights[i];
            if (diff <= 0) continue; // moving down or flat is free

            minHeap.push(diff);

            // If we used more ladders than we have, swap the smallest ladder climb to bricks
            if ((int)minHeap.size() > ladders) {
                bricks -= minHeap.top();
                minHeap.pop();

                if (bricks < 0) return i; // can't make the jump from i to i + 1
            }
        }

        return (int)heights.size() - 1;
    }
};
class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        int size = 0;
        for (int num : tickets) {
            q.push(num);
            size++;
        }
        int change = size;
        int count = 0;
        while (q.size() > 0) {
            int curr = q.front();
            q.pop();
            curr--;
            count++;
            if (curr == 0 && k == 0) {
                return count;
            } else if (curr != 0 && k == 0) {
                k = change;
                q.push(curr);
            } else if (curr == 0 && k != 0) {
                change--;
            } else if (curr != 0 && k != 0) {
                q.push(curr);
            }

            k--;
        }
        return -1;
    }
};
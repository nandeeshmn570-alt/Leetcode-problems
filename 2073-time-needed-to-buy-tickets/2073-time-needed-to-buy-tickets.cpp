class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int, int>> q;

        for (int i = 0; i < tickets.size(); i++) {
            q.push({tickets[i], i});
        }

        int count = 0;

        while (!q.empty()) {
            auto curr = q.front();
            q.pop();

            curr.first--;
            count++;

            if (curr.first == 0) {
                if (curr.second == k)
                    return count;
            }
            else {
                q.push(curr);
            }
        }

        return count;
    }
};
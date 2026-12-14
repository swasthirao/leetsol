class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        int freq[26] = {0};

        // Step 1: Count frequency of each task
        for(char ch : tasks) {
            freq[ch - 'A']++;
        }

        // Step 2: Max heap
        priority_queue<int> pq;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                pq.push(freq[i]);
            }
        }

        int time = 0;

        // Step 3: Process tasks
        while(!pq.empty()) {

            vector<int> temp;
            int cycle = n + 1;

            while(cycle > 0 && !pq.empty()) {

                int count = pq.top();
                pq.pop();

                count--;

                if(count > 0) {
                    temp.push_back(count);
                }

                time++;
                cycle--;
            }

            // Step 4: Push remaining frequencies back
            for(int x : temp) {
                pq.push(x);
            }

            // Step 5: Add idle time if tasks remain
            if(!pq.empty()) {
                time += cycle;
            }
        }

        return time;
    }
};
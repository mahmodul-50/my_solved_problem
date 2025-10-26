#include<bits/stdc++.h>
using namespace std;



int main()
{
    int q; cin >> q;
    map
}




// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int Q;
//     cin >> Q;

//     map<int, int> freq; // To store the frequency of each element
//     priority_queue<pair<int, int>> pq; // To store elements with their frequencies

//     while (Q--) {
//         int type;
//         cin >> type;

//         if (type == 1) {
//             int X;
//             cin >> X;
//             freq[X]++;
//             pq.push({freq[X], X});
//         } else {
//             while (!pq.empty() && freq[pq.top().second] != pq.top().first) {
//                 pq.pop(); // Remove outdated entries from the priority queue
//             }

//             if (pq.empty()) {
//                 cout << "empty\n";
//             } else {
//                 int maxFreqElement = pq.top().second;
//                 int maxFreq = pq.top().first;

//                 cout << maxFreqElement << "\n";

//                 // Erase half of the occurrences
//                 int eraseCount = maxFreq / 2;
//                 freq[maxFreqElement] -= eraseCount;

//                 // Update the priority queue with the new frequency
//                 pq.push({freq[maxFreqElement], maxFreqElement});
//             }
//         }
//     }

//     return 0;
// }
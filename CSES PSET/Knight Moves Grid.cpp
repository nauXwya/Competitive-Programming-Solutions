#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    int n; 
    cin >> n;

    // 2D vector initialized with -1 to track distances and unvisited squares
    vector<vector<int>> dist(n, vector<int>(n, -1));

    // Queue to store coordinates as pairs (row, col)
    queue<pair<int, int>> q;

    // The 8 possible moves for a knight
    int dRow[] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dCol[] = {-1, 1, -2, 2, -2, 2, -1, 1};

    // Setup the starting square (top-left)
    dist[0][0] = 0;
    q.push({0, 0});

    // The BFS Loop
    // We want this loop to run as long as the queue is NOT empty
    while ( !q.empty() ) {
        // Get the current square's coordinates and remove it from the queue
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        // Try all 8 possible moves from the current square
        for (int i = 0; i < 8; i++) {
            // Calculate the new coordinates
            int next_r = r + dRow[i];
            int next_c = c + dCol[i];

            // Check if the new move is valid and unvisited
            // It must be inside the grid bounds AND its distance must be -1
            if (next_r >= 0 && next_r < n && next_c >= 0 && next_c < n && dist[next_r][next_c] == _______) {
                
                // Update the distance for the new square
                dist[next_r][next_c] = dist[r][c] + dist[next_r][next_c];
                
                // Add the new square to the queue to explore its neighbors later
                q.push({next_r, next_c});
            }
        }
    }

    // Output the results in an n x n grid
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << dist[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
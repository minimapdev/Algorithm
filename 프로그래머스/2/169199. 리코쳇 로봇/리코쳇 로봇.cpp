#include <string>
#include <vector>
#include <queue>
using namespace std;

int solution(vector<string> board) {
    int answer = 0;
    int n = board.size();
    int m = board[0].size();
    int sr, sc;
    vector<vector<int>> dist(n, vector<int>(m,-1));
    int dr[4] = {-1,1,0,0};
    int dc[4] = {0,0,-1,1};
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(board[i][j] == 'R'){
                sr = i;
                sc = j;
            }
        }
    }
    
    queue<pair<int,int>> q;
    q.push({sr,sc});
    dist[sr][sc] = 0;
    
    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
        q.pop();
        
        if(board[r][c] == 'G') return dist[r][c];
        for(int d = 0; d < 4; d++){
            int nr = r, nc = c;
            
            while(nr + dr[d] >= 0 && nr + dr[d] < n && nc + dc[d] >= 0 && nc + dc[d] < m && board[nr + dr[d]][nc + dc[d]] != 'D'){
                nr += dr[d];
                nc += dc[d];
            }
            
            if(dist[nr][nc] != -1) continue;
            dist[nr][nc]  = dist [r][c] + 1;
            q.push({nr,nc});
        }
    }
    
    return -1;
}
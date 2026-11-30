#include <string>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

vector<int> solution(vector<string> maps) {
    int n = maps.size();
    int m = maps[0].size();
    int dr[4] = {-1,1,0,0};
    int dc[4] = {0,0,-1,1};
    vector<vector<bool>> visited(n, vector<bool>(m,false));
    vector<int> answer;
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(maps[i][j] == 'X' || visited[i][j]) continue;
            
            queue<pair<int,int>> q;
            q.push({i,j});
            visited[i][j] = true;
            int sum = 0;
            
            while(!q.empty()){
                auto[r,c] = q.front();
                q.pop();
                sum += maps[r][c] - '0';
                
                for(int d = 0; d < 4; d++){
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    
                    if(nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
                    if(maps[nr][nc] == 'X') continue;
                    if(visited[nr][nc]) continue;
                    visited[nr][nc] = true;
                    q.push({nr,nc});
                }
            }
            
            answer.push_back(sum);
        }
    }
    
    if(answer.empty()) return {-1};
    sort(answer.begin(), answer.end());
    return answer;
}
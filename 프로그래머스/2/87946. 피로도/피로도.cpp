#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int best = 0;
bool visited[8];

void dfs(int k, int cnt, const vector<vector<int>> &d){
    best = max(best,cnt);
    for(int i = 0; i < d.size(); i++){
        if(visited[i]) continue;
        if(k < d[i][0]) continue;
        visited[i] = true;
        dfs(k - d[i][1], cnt+1, d);
        visited[i] = false;
    }
}

int solution(int k, vector<vector<int>> dungeons) {
    best = 0;
    int answer = -1;
    dfs(k,0,dungeons);
    answer = best;
    return answer;
}
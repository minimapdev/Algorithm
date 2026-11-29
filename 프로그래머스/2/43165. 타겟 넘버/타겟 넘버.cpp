#include <string>
#include <vector>
using namespace std;

int cnt = 0;

void dfs(int idx, int sum, const vector<int> & numbers, int target){
    if (idx == numbers.size()){
        if (sum == target) cnt++;
        return;
    }
    dfs(idx + 1, sum + numbers[idx], numbers, target);
    dfs(idx + 1, sum - numbers[idx], numbers, target);
}

int solution(vector<int> numbers, int target) {
    int answer = 0;
    dfs(0,0,numbers,target);
    answer = cnt;
    return answer;
}
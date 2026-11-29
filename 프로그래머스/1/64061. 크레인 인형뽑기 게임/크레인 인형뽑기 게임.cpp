#include <string>
#include <vector>
#include <stack>

using namespace std;

// move는 2차원 배열의 열을 이동한다. -1 해줘야할 듯. 집는 건 도착한 열의 가장 위 행
int solution(vector<vector<int>> board, vector<int> moves) {
    int answer = 0;
    int N = board.size();
    stack<int> basket;
    
    for(int n : moves){
        int col = n-1;
        int row = 0;
        
        while(row < N && board[row][col] == 0) {
            row++;
        }
        if(row == N) continue;
        
        int doll = board[row][col];
        board[row][col] = 0;
        
        if(!basket.empty() && basket.top() == doll){
            basket.pop();
            answer += 2;
        }
        else{
            basket.push(doll);
        }                
    }
    return answer;
}
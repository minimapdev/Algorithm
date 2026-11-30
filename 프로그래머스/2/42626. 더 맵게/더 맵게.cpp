#include <string>
#include <vector>
#include <queue>

using namespace std;

// 최소힙이 k보다 크거나 같아지면 결국 모든 음식의 스코빌 지수는 K이상임. 최소힙으로 정렬하면 될 듯. 섞어야 함.일단.
int solution(vector<int> scoville, int K) {
    int answer = 0;
    
    priority_queue<int, vector<int>, greater<int>> pq;
    
    // 우선 scoville 지수들을 모두 우선순위 큐에 넣음.
    for(int sc : scoville){
        pq.push(sc);
    }
    
    // 최소힙의 루트가 K보다 크거나 같을 때까지 반복
    while(pq.top() < K){
        if(pq.size() < 2) return -1;
        int first = pq.top();
        pq.pop();
        int second = pq.top();
        pq.pop();
        int melt = first + (second * 2);
        pq.push(melt);
        answer++;
    }    
    return answer;
}
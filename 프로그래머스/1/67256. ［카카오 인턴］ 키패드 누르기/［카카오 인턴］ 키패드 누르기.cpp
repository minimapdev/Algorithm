#include <string>
#include <vector>
#include <cstdlib>
using namespace std;

pair<int,int> getPos(int n){
    if(n == 0){
        return {3,1};
    }
    
    return {(n-1) / 3, (n -1) % 3};
}

string solution(vector<int> numbers, string hand){
    string answer = "";
    
    // 오른손 왼손 시작 위치
    pair<int,int> lh = {3,0};
    pair<int,int> rh = {3,2};
    
    for(int n : numbers){
        pair<int,int> to = getPos(n);
        
        // 왼쪽열일 때(1,4,7) 왼손으로 간다
        if(to.second == 0){
            answer += "L";
            lh = to;
        }
        // 오른쪽열일 때(3,6,9) 오른손으로 간다
        else if (to.second == 2){
            answer += "R";
            rh = to;
        }
        // 가운데열일 때(2,5,8,0) 거리 비교. 거리 같을 때는 hand에 따라
        else{
            int dl = abs(lh.first - to.first) + abs(lh.second - to.second);
            int dr = abs(rh.first - to.first) + abs(rh.second - to.second);
            
            if(dl < dr || (dl == dr && hand == "left")){
                answer += "L";
                lh = to;
            }
            else{
                answer += "R";
                rh = to;
            }
        }
    }
    
    return answer;
}
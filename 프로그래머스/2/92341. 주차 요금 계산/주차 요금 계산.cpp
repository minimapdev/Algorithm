#include <string>
#include <vector>
#include <string>
#include <sstream>
#include <map>
using namespace std;

// 시간 X 60 + 분. 이거 차를 계산하면 될 듯. Out할 때 이거 Out - IN 하면 누적 주차 시간 구하기 가능.
vector<int> solution(vector<int> fees, vector<string> records) {
    vector<int> answer;
    map<string,int> m;
    map<string,int> fee;
    
    for(string record : records){
        string time; string number; string state;
        stringstream s(record);
        s >> time >> number >> state;
        
        int t = stoi(time.substr(0,2)) * 60 + stoi(time.substr(3,2));
        
        if(m.count(number)){
            fee[number] += t - m[number];
            m.erase(number);
        }
        else{
            m[number] = t;
        }
    }
    
    // 반복문이 끝났는데 m에 남아있는 애들은.. 23:59로 처리.
    for(auto & p : m){
        fee[p.first] += 1439 - p.second;
    }
    
    for(auto & f : fee){
        f.second = f.second < fees[0] ? fees[0] : f.second;
        answer.push_back(fees[1] + (((f.second - fees[0]) + fees[2] -1) / fees[2]) * fees[3]);
    }
    return answer;
}
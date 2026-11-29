#include <string>
#include <vector>
#include <map>
#include <set>
#include <sstream>

using namespace std;

vector<int> solution(vector<string> id_list, vector<string> report, int k) {
    vector<int> answer;
    map<string, set<string>> reported_by;
    
    for(string r : report){
        stringstream ss(r);
        string from,to;
        ss >> from >> to;
        
        reported_by[to].insert(from);
    }
    
    map<string, int> mail;
    for(auto & [to,froms] : reported_by){
        if(froms.size() >= k){
            for(string from : froms){
                mail[from]++;
            }
        }
    }
    
    for(string id : id_list){
        answer.push_back(mail[id]);
    }
    return answer;
}
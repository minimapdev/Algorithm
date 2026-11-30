#include <string>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

string solution(vector<int> numbers) {
    string answer = "";
    vector<string> v;
    
    for(int i = 0; i < numbers.size(); i++){
        string s = to_string(numbers[i]);
        v.push_back(s);
    }
    
    sort(v.begin(), v.end(), [](const string & a, const string & b){
        return a + b > b + a;
    });
    
    if(v[0] == "0") return "0";
    
    for(string s : v){
        answer+= s;
    }
    return answer;
}
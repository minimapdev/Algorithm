#include <string>
#include <vector>

using namespace std;

int solution(string myString, string pat) {
    int answer = 0;
    for(auto& c : myString){
        if(c == 'A') c = 'B';
        else c = 'A';
    }
    if(string::npos != myString.find(pat)) answer = 1;
    return answer;
}
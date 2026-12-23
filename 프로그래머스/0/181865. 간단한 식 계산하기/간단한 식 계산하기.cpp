#include <string>
#include <vector>

using namespace std;

int solution(string binomial) {
    int answer = 0;
    string s1 = "";
    string s2 = "";
    for(int i = 0; i < binomial.length(); i++){
        if(binomial[i] == '+'){
            s1 = binomial.substr(0,i-1);
            s2 = binomial.substr(i+2,binomial.length());
            answer = stoi(s1)+stoi(s2);
        }
        else if(binomial[i] == '-'){
            s1 = binomial.substr(0,i-1);
            s2 = binomial.substr(i+2,binomial.length());
            answer = stoi(s1)-stoi(s2);
        }
        else if(binomial[i] == '*'){
            s1 = binomial.substr(0,i-1);
            s2 = binomial.substr(i+2,binomial.length());
            answer = stoi(s1)*stoi(s2);
        }
    }
    return answer;
}
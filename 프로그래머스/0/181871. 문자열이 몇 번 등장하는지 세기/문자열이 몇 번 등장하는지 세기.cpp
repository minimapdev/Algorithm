#include <string>
#include <vector>

using namespace std;

int solution(string myString, string pat) {
    int answer = 0;
    int findPos = 0;
    for(int i = 0; i < myString.length(); i++){
        if(myString.find(pat,findPos) != string::npos){
            answer++;
            findPos = myString.find(pat,findPos);
            findPos++;
        }
    }
    return answer;
}
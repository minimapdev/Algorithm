#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(string myString, string pat) {
    int answer = 0;
    if(myString.length() < pat.length()) return answer;
    
    for(int i = 0; i <= myString.length() - pat.length(); i++){
        string s = myString.substr(i,pat.length());
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        transform(pat.begin(), pat.end(), pat.begin(), ::tolower);
        if( s == pat) {
            answer = 1;
            break;
        }
    }
    return answer;
}
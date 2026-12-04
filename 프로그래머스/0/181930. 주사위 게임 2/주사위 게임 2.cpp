#include <string>
#include <vector>

using namespace std;

int solution(int a, int b, int c) {
    int answer = 0;
    bool allDifferent = (a != b && b != c && a != c);
    bool oneDifferent = (a == b && b != c) || (a!=b && b == c) || (a == c && b != c);
    bool allSame = (a == b && b == c && a == c);
    
    if(allDifferent) {
        answer = a+b+c;
    }
    else if(oneDifferent){
        answer = (a+b+c) * (a*a + b*b + c*c);
    }
    else{
        answer = (a+b+c) * (a*a+b*b+c*c) * (a*a*a + b*b*b + c*c*c);
    }
    return answer;
}
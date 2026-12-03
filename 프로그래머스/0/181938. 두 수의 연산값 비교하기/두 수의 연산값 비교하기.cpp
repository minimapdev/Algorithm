#include <string>
#include <vector>

using namespace std;

int solution(int a, int b) {
    int answer = 0;
    
    string ab = to_string(a) + to_string(b);
    int plus = stoi(ab);
    int mul = 2 * a * b;
    
    answer = plus > mul ? plus : mul;
    return answer;
}
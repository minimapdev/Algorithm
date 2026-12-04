#include <string>
#include <vector>

using namespace std;

int solution(vector<int> num_list) {
    int answer = 0;
    int mul = 1;
    int sumPow = 0;
    
    for(int n : num_list){
        mul *= n;
        sumPow += n;
    }
    
    answer = (mul < sumPow*sumPow) ? 1 : 0;
    
    return answer;
}
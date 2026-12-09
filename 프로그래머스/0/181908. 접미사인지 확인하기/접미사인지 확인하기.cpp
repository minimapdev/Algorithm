#include <string>
#include <vector>

using namespace std;
// 모든 접미사 배열 구한다음에 대조? / 끝에서부터 두 문자열 비교
int solution(string my_string, string is_suffix) {
    int answer = 1;
    if(is_suffix.length() > my_string.length()){
        answer = 0;
    }
    else{
        for(int i = 0; i < is_suffix.length(); i++){
            if(my_string[my_string.length() - is_suffix.length() + i] != is_suffix[i]){
                answer = 0;
                break;
            }
        }
    }
    return answer;
}
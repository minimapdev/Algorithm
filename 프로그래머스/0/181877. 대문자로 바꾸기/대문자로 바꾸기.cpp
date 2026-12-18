#include <string>
#include <vector>

using namespace std;

string solution(string myString) {
    for(auto& s : myString){
        if(s >= 97) s -= 32;
    }
    return myString;
}
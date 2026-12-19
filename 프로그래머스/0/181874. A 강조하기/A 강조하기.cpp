#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string solution(string myString) {
    transform(myString.begin(), myString.end(), myString.begin(), [](char c){
        return (c == 'a'|| c =='A') ? 'A' : ::tolower(c);
    });
    return myString;
}
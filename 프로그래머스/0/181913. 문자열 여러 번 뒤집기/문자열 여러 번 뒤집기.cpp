#include <string>
#include <vector>

using namespace std;

string solution(string my_string, vector<vector<int>> queries) {
    for(auto const & query : queries){
        int s = query[0];
        int e = query[1];
        while(s <= e){
            char temp = my_string[s];
            my_string[s++] = my_string[e];
            my_string[e--] = temp;
        }
    }
    return my_string;
}
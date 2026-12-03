#include <iostream>
#include <string>

using namespace std;

int main(void) {
    string str;
    cin >> str;
    
    for(char c : str){
        if (c < 'a') c += 32;
        else c -= 32;
        cout << c;
    }
        
    return 0;
}
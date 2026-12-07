#include <string>
#include <vector>

using namespace std;
vector<int> solution(vector<int> arr, vector<vector<int>> queries) {
    vector<int> answer;
    for(const auto & query : queries){
        int min = 1000001;
        bool flag = false;
        for(int i = query[0]; i <= query[1]; i++){
            if(arr[i] > query[2] && arr[i] < min){
                min = arr[i];
                flag = true;
            }
        }
        if (flag) answer.push_back(min);
        else answer.push_back(-1);
    }
    return answer;
}
#include <iostream>
#include <string>
using namespace std;
string str_reverse(string str){
    int size = str.size();
    string result;
    for (int i=size-1 ; i > -1; i--){
        result.push_back(str[i]);
    }
    return result;
}
int main(){
    // Test function
    cout << str_reverse("water"); //Output: retaw
    return 0;
}
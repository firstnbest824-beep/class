#include <iostream>
#include <string>
using namespace std;

int main() {
    string dest = "";
    bool now_blank = false;

    cout << "텍스트 입력>>";
    string str;
    getline(cin, str);

    // cout << "getline 입력 :" << str << endl;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ' ') {
            if (now_blank == false) { // 처음으로 만나는 공백은 넣어야지.
                dest += str[i];
                now_blank = true; 
            } 
            else { 
                continue; 
            }
        }
        else { // 정상 알파벳 만났을때
            dest += str[i];
            now_blank = false;
        }
    }

    cout << dest;
}
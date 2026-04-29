#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string front[] = {"뛰어난", "사랑스러운", "까불까불", "씩씩한"};
    string back[] = {"호랑이", "정의", "고양이", "나팔꽃"};

    bool quit_flag = true;

    srand((unsigned)time(0));   // 랜덤 시드 설정: 프로그램 시작 시 1번만

    while (quit_flag) {
        string ans;

        cout << "사용자 ID 생성(yes/no): ";
        cin >> ans;

        if (ans != "yes") {
            quit_flag = false;
            break;
        }

        int frontSize = sizeof(front) / sizeof(front[0]);
        int backSize = sizeof(back) / sizeof(back[0]);

        int frontIdx = rand() % frontSize;
        int backIdx = rand() % backSize;

        string id = front[frontIdx] + " " +back[backIdx];

        cout << "생성된 ID: " << id << "\n";
    }

    return 0;
}

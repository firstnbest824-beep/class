#include <iostream>
using namespace std;

// building class를 만들고, 가로 세로 높이를 주고 건물 부피를 계산 후 출력
// 최고층이 몇 층인지 입력하여라, 입력한 최고 층에 대한 건물의 입체 면적을 계산하여라.

class building {
public:
    double width;
    double length;
    double height;
    double floor;

    double getArea();
    double getone_Area();
};

double building::getArea() {
    return width * length * height;
}

double building::getone_Area() {
    if (floor == 0) return 0; // Prevent division by zero runtime error
    return width * length * (height / floor);
} 

int main() {
    building b;

    cout << "건물의 가로 세로 높이를 입력하라: ";
    cin >> b.width >> b.length >> b.height;

    cout << "건물의 부피는 " << b.getArea() << " 입니다.\n";

    cout << "최고 층을 입력하라: ";
    cin >> b.floor;

    cout << "한 층의 입체 면적은 " << b.getone_Area() << " 입니다.\n";

    return 0;
}
#include <iostream>
#include "Oval.h"
using namespace std;

// 기본 생성자: 1로 초기화
Oval::Oval() {
    width = height = 1;
}

// 매개변수 생성자
Oval::Oval(int w, int h) {
    width = w;
    height = h;
}

// 소멸자: 메시지 출력
Oval::~Oval() {
    cout << "Oval 소멸 : width = " << width << ", height = " << height << endl;
}

// 너비와 높이 변경
void Oval::set(int w, int h) {
    width = w;
    height = h;
}

// 정보 출력
void Oval::show() {
    cout << "width = " << width << ", height = " << height << ", area = " << area() << endl;
}

// 타원의 면적 계산 (3.14 * 너비의 절반 * 높이의 절반)
double Oval::area() {
    return 3.14 * (width / 2.0) * (height / 2.0);
}
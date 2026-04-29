#ifndef OVAL_H
#define OVAL_H

class Oval {
private:
    int width, height; // 너비와 높이
public:
    Oval(); // 기본 생성자
    Oval(int w, int h); // 매개변수 생성자
    ~Oval(); // 소멸자

    // 인라인 함수로 구현
    int getWidth() { return width; }
    int getHeight() { return height; }

    void set(int w, int h); // 너비와 높이 설정
    void show(); // 정보 출력
    double area(); // 타원의 면적 계산
};

#endif
#include <iostream>
using namespace std;

//예제 3-1
// class Circle{
// public:
//     int radius;
//     double getArea();    
// };

// double Circle::getArea(){
//     return 3.14 * radius * radius;
// }

// int main(){
//     Circle donut;
//     donut.radius = 1;

//     double area = donut.getArea();
//     cout << "donut의 면적은" << area << "입니다\n";

//     Circle pizza;
//     pizza.radius = 30;

//     area = pizza.getArea();
//     //왜 아래의 area에는 double을 안쓰는가? : area는 클래스의 맴버가 아니라 main함수에 있는 지역변수다. 그러니까 위에서 선언을 한거고 그냥 아래에서 다시 사용한것 뿐
//     cout << "pizza의 면적은" << area << "입니다\n";
// }

//접근제어 지시자(public / private/ protected)
//1, public : main함수(클래스 밖)에서 .연산자를 써서 변수 수정, 함수 호출 가능
//2, private : 클래스안에서만 쓸수 있다. 밖에서 접근하려면 컴파일러가 막아버림. 
//3, protected : 상속받은 클래스에서만 접근 가능하다. main함수에서는 접근 불가능하다.

//예제 3-2
// class Rectangle{
//     public:
//     int width;
//     int height;
//     int getArea();
// };

// int Rectangle::getArea(){
//     return width * height;
// }

// int main(){
//     Rectangle rect;
//     rect.width = 5;
//     rect.height = 10;
//     cout <<"사각형의 면적은" << rect.getArea() << "입니다\n";

//     return 0;
// }

//예제 3-3
// class Circle{
// public:
//     int radius;
//     Circle();
//     Circle(int r);
//     double getArea();
// };

// Circle::Circle(){
//     radius = 1;
//     cout << "반지름" << radius <<"원 생성" << endl;
// }

// Circle::Circle(int r){
//     radius = r;
//     cout << "반지름" << radius <<"원 생성" << endl;
// }

// double Circle::getArea(){
//     return 3.14 * radius * radius;
// }

// int main(){
//     Circle donut;
//     double area = donut.getArea();
//     cout << "donut의 면적은" << area << "입니다\n";

//     Circle pizza(30);
//     area = pizza.getArea();
//     cout << "pizza의 면적은" << area << "입니다\n";

//     return 0;
// }

//c-string(c언어에서 사용하던 개념)이랑 string의 차이점


//예제 3-4
// class Point{
//     int x, y; //얘는 지금 자동으로 pirvate이다 퍼블릭 외부에 선언되어 있으니까. 
// public:
//     Point(); // 기본 생성자. 
//     Point(int x, int y): //매개변수 생성자 선언
//     void show(){  //맴버 함수
//         cout << "(" << x << "," << y << ")" << endl;
//     }

// };

// //생성자 구현부
// Point::Point() : Point(0,0){} //위임 생성자
// Point::Point(int a, int b) : x(a) , y(b){} //타겟 생성자

// int main(){
//     Point origin;
//     Point target(10,20);
//     origin.show();
//     target.show();
// }

//예제 3-5

// class Rectangle{
//     public:
//     int width, height;

//     Rectangle();
//     Rectangle(int width, int height);
//     Rectangle(int length);
//     bool is_same();
// };

//     Rectangle::Rectangle() : Rectangle(1, 1) {}
//     Rectangle::Rectangle(int length) : Rectangle(length, length) {}
//     Rectangle::Rectangle(int w, int h) {
//     width = w;
//     height = h;
//     }

//     bool Rectangle::is_same(){
//         if(width == height)return true;
//         else return false;
//     }

// int main(){
//     Rectangle rect1;
//     Rectangle rect2(3, 5);
//     Rectangle rect3(3);

//     if(rect1.is_same()) cout << "rect1은 정사각형이다." << endl;
//     if(rect2.is_same()) cout << "rect1은 정사각형이다." << endl;
//     if(rect3.is_same()) cout << "rect3은 정사각형이다." << endl;

//     return 0;
// }

//자체 연습 문제. 
// class Joint{
// public:
//     int angle;
//     string name;

//     Joint();
//     Joint(int a);
//     Joint(int a, string b);
//     bool isSafe(int a);
//     void show();
// };
//     Joint::Joint(int a, string b){ //실무자를 가장 위에 만들어두자.
//         angle = a;
//         name = b;
//     }
//     Joint::Joint(int a):Joint(a,"Base"){}  // 받은 값은 a로 할당해주고 안받은 건 "Base"라는 초기값으로 토스
//     Joint::Joint():Joint(0,"Base"){} //아무것도 안받았으니까 초기 값으로 토스 

//     bool Joint::isSafe(int a){
//         if (a> 180)return false;
//         else return true;
//     };
//     void Joint::show(){
//         cout << angle << " , " << name << "\n";
//     }


// int main() {
//     // 1. 기본 생성자 (0, "Base")
//     Joint j1; 
    
//     // 2. 매개변수 1개 생성자 (90, "Base")
//     Joint j2(90); 
    
//     // 3. 매개변수 2개 생성자 (150, "Elbow")
//     Joint j3(150, "Elbow"); 

//     j1.show();
//     j2.show();
//     j3.show();

//     // 안전 각도 제한이 100도라고 가정할 때
//     if (j3.isSafe(100)) {
//         cout << j3.name << " 관절은 안전 범위 내에 있습니다." << endl;
//     } else {
//         cout << j3.name << " 관절이 위험 범위를 벗어났습니다!" << endl;
//     }

//     return 0;
// }

//예제 3-6
// class Circle{
//     public:
//     int radius;

//     Circle();
//     Circle(int r);
//     ~Circle();  // 생성자가 호출되면 자동으로 마지막에 소멸자가 따라옴. 
//     double getArea();
// };

//     Circle::Circle():Circle(1){}
//     Circle::Circle(int r){
//         radius = r;
//         cout << "반지름: " <<  radius << " 원 생성" << endl;
//     }

//     Circle::~Circle(){
//         cout << "반지름" << radius << " 원 소멸" << endl;
//     }
//     double Circle::getArea(){
//         return 3.14*radius*radius;
//     }

// int main(){
//     Circle donut;
//     Circle Pizza(30);

//     return 0;
// //이 시점에서 소멸자가 역순으로 호출된다. Pizza가 먼저 소멸되고 donut이 나중에 소멸된다.
// }

//예제 3-7 지역객체 소멸 --> 전역객체 소멸 순서다. 
// class Circle{
//     public:
//     int radius;

//     Circle();
//     Circle(int r);
//     ~Circle();

//     double getArea();
// };

//     Circle::Circle(int r){
//         radius = r;
//         cout << "반지름 " << radius << "원 생성" << endl;
//     }

//     Circle::Circle():Circle(1){}

//     Circle::~Circle(){
//         cout << "반지름 "<< radius << "원 소멸" << endl;
//     }

//     double Circle::getArea(){
//         return 3.14 * radius * radius;
//     }

// //전역 객체 생성
// Circle globalDonut(1000);
// Circle globalPizza(3000);

// int main(){
//     Circle fDonut(100);
//     Circle fpizza(300);

//     return 0;
// }

//예제 3-8 챠



class Oval {
private:
    int width, height; // 너비와 높이

public:
    // 생성자: 기본값 1로 초기화
    Oval() {
        width = height = 1;
    }

    // 매개변수를 받는 생성자
    Oval(int w, int h) {
        width = w;
        height = h;
    }

    // 소멸자: 객체가 소멸될 때 메시지 출력
    ~Oval() {
        cout << "Oval 소멸 : " << width << "x" << height << endl;
    }

    // 인라인 함수: 너비와 높이 리턴
    int getWidth() { return width; }
    int getHeight() { return height; }

    // 멤버 함수: 값 설정
    void set(int w, int h) {
        width = w;
        height = h;
    }

    // 멤버 함수: 정보 출력
    void show() {
        cout << "width=" << width << ", height=" << height << ", area=" << area() << endl;
    }

    // 멤버 함수: 타원의 면적 계산
    // 타원 면적 공식: PI * (너비/2) * (높이/2)
    double area() {
        return 3.14 * (width / 2.0) * (height / 2.0);
    }
};

// 메인 함수
int main() {
    Oval kitae, jane(10, 15);
    kitae.set(3, 4); // kitae 타원의 너비와 높이를 3, 4로 변경
    kitae.show();    // kitae 타원의 정보 출력
    
    // jane 객체의 정보 출력
    cout << jane.getWidth() << ", " << jane.getHeight() << ", " << "면적 = " << jane.area() << endl;
    
    return 0;
}
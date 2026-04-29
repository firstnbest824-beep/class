#include <iostream>
using namespace std;

#include "circle.h"

// Circle::Circle(){
//     radius = 1;
//     cout << "반지름: " << radius;
//     cout << " 원 생성" << endl;
// }

// Circle::circle(int r){
//     radius = r;
//     cout << "반지름: " << radius;
//     cout << " 원 생성" << endl;
// }

Circle::Circle():Circle(1){}; //위임 생성자. 

Circle::Circle(int r){
    radius = r;
    cout << "반지름: " << radius;
    cout << " 원 생성" << endl;
}

double Circle::getArea(){
    return 3.14 * radius * radius;
}
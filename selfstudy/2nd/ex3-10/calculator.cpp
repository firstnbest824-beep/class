#include <iostream>
using namespace std;

#include "calculator.h"
#include "adder.h"

void calculator::run(){
    cout << "<<두수를 입력하세요>>>";
    int a, b;
    cin >> a >> b;

    adder adder(a,b); // adder객체 생성.
    cout << adder.process() << endl;
}
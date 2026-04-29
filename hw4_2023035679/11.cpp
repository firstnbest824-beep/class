#include <iostream>
using namespace std;

class Container { // 통 하나를 나타내는 클래스
    int size; // 현재 저장량, 최대 저장량은 10
public:
    Container() { size = 10; }

    void fill(int n) { // n 만큼 채우기
        size += n;
        if (size > 10) size = 10;
    }

    bool consume(int n) { // n 만큼 소모하기
        if (size < n) return false;
        size -= n;
        return true;
    }

    int getSize() {
        return size;
    }
};

class CoffeeVendingMachine { // 커피 자판기를 표현하는 클래스
    Container tong[3]; // tong[0]: 커피, tong[1]: 물, tong[2]: 설탕
public:
    CoffeeVendingMachine() {}

    void fill(); // 3개의 통을 모두 10으로 채움
    void selectEspresso(); // 커피 1, 물 1 소모
    void selectAmericano(); // 커피 1, 물 2 소모
    void selectSugarCoffee(); // 커피 1, 물 2, 설탕 1 소모
    void show(); // 현재 잔량 출력
    void run(); // 전체 자판기 작동
};

void CoffeeVendingMachine::fill() {
    tong[0].fill(10 - tong[0].getSize());
    tong[1].fill(10 - tong[1].getSize());
    tong[2].fill(10 - tong[2].getSize());
}

void CoffeeVendingMachine::selectEspresso() {
    if (tong[0].getSize() < 1 || tong[1].getSize() < 1) {
        cout << "원료가 부족합니다." << endl;
        return;
    }

    tong[0].consume(1);
    tong[1].consume(1);
    cout << "에스프레소 드세요" << endl;
}

void CoffeeVendingMachine::selectAmericano() {
    if (tong[0].getSize() < 1 || tong[1].getSize() < 2) {
        cout << "원료가 부족합니다." << endl;
        return;
    }

    tong[0].consume(1);
    tong[1].consume(2);
    cout << "아메리카노 드세요" << endl;
}

void CoffeeVendingMachine::selectSugarCoffee() {
    if (tong[0].getSize() < 1 || tong[1].getSize() < 2 || tong[2].getSize() < 1) {
        cout << "원료가 부족합니다." << endl;
        return;
    }

    tong[0].consume(1);
    tong[1].consume(2);
    tong[2].consume(1);
    cout << "설탕커피 드세요" << endl;
}

void CoffeeVendingMachine::show() {
    cout << "커피 " << tong[0].getSize()
         << ", 물 " << tong[1].getSize()
         << ", 설탕 " << tong[2].getSize() << endl;
}

void CoffeeVendingMachine::run() {
    int menu;

    cout << "***** 커피자판기를 작동합니다. *****" << endl;
    while (true) {
        cout << "메뉴를 눌러주세요(1:에스프레소, 2:아메리카노, 3:설탕커피, 4:잔량보충, 5:종료)>> ";
        cin >> menu;

        switch (menu) {
        case 1:
            selectEspresso();
            show();
            break;
        case 2:
            selectAmericano();
            show();
            break;
        case 3:
            selectSugarCoffee();
            show();
            break;
        case 4:
            fill();
            show();
            break;
        case 5:
            cout << "종료합니다..." << endl;
            return;
        default:
            cout << "잘못 누르셨습니다." << endl;
        }
    }
}

int main() {
    CoffeeVendingMachine coffeeMachine;
    coffeeMachine.run();
    return 0;
}
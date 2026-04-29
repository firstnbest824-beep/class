#include <iostream>
#include <string>
using namespace std;

// //1번 문제
// class Picture {
//     public:
//     int width;
//     int height;
//     string name;

//     Picture();
//     Picture(int w, int h, string n);

//     int getwidth();
//     string getplace();
// };
//     Picture::Picture():Picture(5,7,"모름"){}

//     Picture::Picture(int w, int h, string n){
//         width = w;
//         height = h;
//         name = n;
//     }
    

//     int Picture::getwidth(){
//         return width;
//     }
//     string Picture::getplace(){
//         return name;
//     }
    


// int main(){
//     Picture pic;
//     Picture mt(10, 14, "한라산");

    
//     cout << pic.getwidth() << "x" << pic.height << " " << pic.getplace() << endl;
//     cout << mt.getwidth() << "x" << mt.height << " " << mt.getplace() << endl;

//     return 0;   
// }

//3번 문제
// class Account {
// private:
//     string name;    // 계좌 소유자 이름
//     int balance;    // 잔액 (기존의 deposit 변수 역할을 분리)

// public:
//     // 생성자: 이름을 받고 잔액은 0원으로 초기화
//     Account(string n) {
//         name = n;
//         balance = 0;
//     }

//     // 입금 함수: 잔액에 돈을 더함
//     void deposit(int money) {
//         balance += money;
//     }

//     // 출금 함수: 잔액에서 돈을 빼고, 출금한 금액을 반환
//     int withdraw(int money) {
//         if (balance >= money) {
//             balance -= money;
//             return money;
//         } else {
//             // 잔액이 부족할 경우 현재 잔액만 모두 출금하거나 0을 반환하도록 설정 가능
//             int actualWithdrawn = balance;
//             balance = 0;
//             return actualWithdrawn;
//         }
//     }

//     // 잔액 조회 함수
//     int inquiry() {
//         return balance;
//     }

//     // 소유자 확인 함수
//     string getOwner() {
//         return name;
//     }
// };
    

// int main(){

//     Account a("황수희");
//     a.deposit(20000);
//     cout << a.getOwner() << "잔액은" <<a.inquiry() << endl;

//     int money = a.withdraw(15000);
//     cout << money << "원 출금, ";
//     cout << a.getOwner() << "잔액은 " << a.inquiry() << endl;
    
//     money = a.withdraw(8000);

//     cout << money << "원 출금, ";
//     cout << a.getOwner() << " 잔액은 " << a.inquiry() << endl;

// }



//5번 문제
// class CoffeeMachine{
//     public:
//     int coffee;
//     int sugar;
//     int water;

//     CoffeeMachine(int c, int w, int s){
//         coffee = c;
//         water = w;
//         sugar = s;
//     };

    
//     void drinkEspresso(){
//         coffee -=1;
//         water -=1;
//     }
//     void drinkAmericano(){
//         coffee -= 1;
//         water -= 2;
//     }
//     void drinkSugarCoffee(){
//         coffee -=1;
//         water -=2;
//         sugar -=1;
//     }
//     void show(){
//         cout << "[머신 상태] " << "커피:" << coffee << "    물:" << water << "    설탕:" << sugar << endl;
//     }
//     void fill(){
//         coffee = water = sugar= 10;
//     }
// };

// int main(){
//     CoffeeMachine java(5,10,6);
//     java.drinkEspresso();
//     java.show();
//     java.drinkAmericano();
//     java.show();
//     java.drinkSugarCoffee();
//     java.show();
//     java.fill();
//     java.show();

//     return 0;
// }

//7번 문제
// class Storage{
// public:
//    double arr[10]; //이거 double틀림 list라고 적음
//    double tempurature;
//    int idx = 0;
//    double avg = 0;

//    void put(double t){
//         arr[idx] = t;
//         avg += t;
//         idx++;
//    }
//    void dump(){
//     for (int i = 0; i <idx; i++){
//         cout << arr[i] << " ";
//     }
//     cout << endl; //이거 빼먹음
//    }

//    double getAvg(){
//     return avg / idx;
//    }

// };


// int main(){
//     Storage a;
//     a.put(36.7);
//     a.put(36.9);
//     a.put(36.4);
//     a.dump();
//     cout << "평균 체온은 " << a.getAvg() << "입니다." << endl;
// }

//9번 문제
// #include <iostream>
// #include <string>
// #include <vector>

// using namespace std;

// // 커피 하나하나의 정보를 담는 클래스
// class Coffee {
// public:
//     string name;
//     int price;
//     Coffee(string n, int p) : name(n), price(p) {}
// };

// // 커피숍 전체를 관리하는 클래스
// class CoffeeShop {
// private:
//     vector<Coffee> menu; // 메뉴판
//     int totalSales;      // 총 매출
//     const int limit;     // 마감 기준 금액

// public:
//     CoffeeShop(int l) : totalSales(0), limit(l) {
//         // 메뉴 등록 (나중에 이 부분만 수정하면 됨)
//         menu.push_back(Coffee("에스프레소", 3000));
//         menu.push_back(Coffee("아메리카노", 3500));
//         menu.push_back(Coffee("카푸치노", 4000));
//     }

//     void showMenu() {
//         cout << "에스프레소 3000원, 아메리카노 3500원, 카푸치노 4000원입니다.\n";
//     }

//     // 주문을 처리하는 핵심 함수
//     bool order(string coffeeName, int count) {
//         for (auto& item : menu) {
//             if (item.name == coffeeName) {
//                 int price = item.price * count;
//                 totalSales += price;
//                 cout << price << "원입니다. 맛있게 드세요\n";
//                 return true;
//             }
//         }
//         cout << "그런 메뉴는 없습니다.\n";
//         return false;
//     }

//     bool isClosed() {
//         return totalSales >= limit;
//     }

//     int getTotalSales() {
//         return totalSales;
//     }
// };

// int main() {
//     CoffeeShop shop(20000); // 20,000원 목표 매출 설정
//     shop.showMenu();

//     while (true) {
//         string menuName;
//         int num;

//         cout << "주문>>";
//         cin >> menuName >> num;

//         shop.order(menuName, num);

//         if (shop.isClosed()) {
//             cout << "오늘 " << shop.getTotalSales() << "원을 판매하여 카페를 닫습니다. 내일 봐요~~~" << endl;
//             break;
//         }
//     }

//     return 0;
// }

//11번 문제

// Oval 클래스 선언 및 구현



class Oval {
private:
    int width, height; 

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

    // 소멸자
    ~Oval() {
        cout << "Oval 소멸 : " << width << "x" << height << endl;
    }

    // 인라인 함수
    int getWidth() { return width; }
    int getHeight() { return height; }

    void set(int w, int h) {
        width = w;
        height = h;
    }

    void show() {
        cout << "width=" << width << ", height=" << height << ", area=" << area() << endl;
    }

    // 타원의 면적 계산
    double area() {
        return 3.14 * (width / 2.0) * (height / 2.0);
    }
};

// 메인 함수
int main() {
    Oval kitae, jane(10, 15);
    kitae.set(3, 4); 
    kitae.show();    
    
    cout << jane.getWidth() << ", " << jane.getHeight() << ", " << "면적 = " << jane.area() << endl;
    
    return 0;
}
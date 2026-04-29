#include <iostream>
#include <string>
using namespace std;

class picture {
private:
  int width;
  int height;
  string place;

public:
  picture() {
    width = 0;
    height = 0;
    place = "모름";
  }

  picture(int w, int h, string p) {
    width = w;
    height = h;
    place = p;
  }

  int getWidth() { return width; }
  int getHeight() { return height; }
  string getplace() { return place; }
};

int main() {
  picture pic;                  
  picture mt(10, 14, "한라산"); 

  cout << pic.getWidth() << " " << pic.getHeight() << " " << pic.getplace()
       << endl;
  cout << mt.getWidth() << " " << mt.getHeight() << " " << mt.getplace()
       << endl;

  return 0;
}

// 3번 은행 관리 프로그램 , 계좌를 나타내는 Account 크래스이다. 계좌 정보는
// 소유자와 잔액으로 구성된다. Account 클래스를 작성하라.

// int main(){
//     Account a("황수희");
//     a.deposit(2000);

//     cout << a.getOwner() << "잔액: " << a.inquiry() << endl;
//     int money = a.withdraw(15000);

//     cout << money << "출금" <<  endl;
//     cout << a.getOwner() << "잔액: " << a.inquiry() << endl;

// }
// //황수희 잔액 : 20000
// // 15000 출금
// // 황수희 잔액 : 5000
// //출금 800
// //황수의 잔액: 4200

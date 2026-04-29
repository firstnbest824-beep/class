#include <iostream>
#include <string>
#include <cstring>
using namespace std;


//1번 : cout , `<<연산자 이용하여 1~100까지 정수를 한줄에 10개씩 출력하고, 각 정수를 탭으로 분리하여 출력하라. 
int main(){
    for (int i = 1; i <=100; i++){
        cout << i << "\t";
        
        if (i % 10 ==0){
            cout << '\n';
        }
    }

    return 0;
}

//3번 : 키보드 입력으로 두개의 정수를 읽어 더 큰 수를 출력해라. 
int main(){
    int num1, num2;
    cout <<"두수를 입력하라";
    cin >> num1 >> num2;

    cout<<"큰 수 :" ;

    if (num1 > num2){
        cout << num1;
    }
    else{
        cout << num2;
    }
    return 0;
}

//5번 : Enter가 들어올때까지 입력을 받고 입력된 문자의 x를 cnt해서 출력해라. 
int main(){
    char str[100];
    int cnt = 0;

    cout << "문자들을 입력하라(100개 미만) \n";
    cin.getline(str,100, '\n');

    for (int i =0; i< 100; i++){
        if (str[i] == 'x')
            cnt++;
        }
    cout << "x의 개수 : " << cnt << endl;

    return 0;
}    

//7번 : 다음과 같이 “yes”가 입력될 때까지 종료하지 않는 프로그램을 작성하라. 사용자로부터의 입력은 cin.getline() 함수를 사용하라.
using namespace std;

int main(){
    char str[100];

    while(true){
        cout << "종료하고 싶으면 yes를 입력하세요";
        cin.getline(str,100,'\n');

        if (strcmp(str,"yes") == 0){
            cout << "프로그램을 종료합니다.";
            break;
        }
    }
    return 0;
}

//9번 : 이름, 주소, 나이를 입력받아 다시 출력하는 프로그램을 작성하라. 실행 예시는 다음과 같다.
int main(){
    string name;
    string address;
    int age;

    cout << "이름을 입력하라 : ";
    getline(cin, name);

    cout<< "주소를 입력하라 : ";
    getline(cin, address);  

    cout << "나이를 입력하라 : ";  
    cin >> age;

    cout << name << "," << address << "," << age << endl;

    return 0;
}

//11번 : 다음 C 프로그램을 C++ 프로그램으로 수정하여 실행하라.
int main(){
    int num1;
    
    cin >> num1; 
    cout << "1에서" << num1 << "까지의 합은" << num1 * (1 + num1) / 2 << "입니다.\n" << endl;

    return 0;
}

//13번 : 중식당의 주문 과정을 C++ 프로그램으로 작성해보자. 
// 다음 실행 결과와 같이 메뉴와 사람 수를 입력받고 이를 출력하면 된다. 잘못된 입력을 가려내는 부분도 코드에 추가하라.

int main(){
    int a, b;
    cout << "***중식당에 오신 것을 환영합니다.***\n";

    while(true){
        cout << "짬뽕:1, 짜장:2, 짬짜면:3, 종료:4\n";
        cin >> a;

        if (a < 1 || a > 4){
            cout << "다시 주문하세요\n";
            continue;
        }

        if (a == 4){
            cout << "오늘 영업은 끝났습니다.\n";
            break;
        }

        cout << "몇인분?";
        cin >> b;

        switch(a){
            case 1:
                cout << "짬뽕 " << b << "인분 주문하셨습니다.\n";
                break;
            case 2:
                cout << "짜장 " << b << "인분 주문하셨습니다.\n";
                break;
            case 3:
                cout << "짬짜면 " << b << "인분 주문하셨습니다.\n";
                break;
        }
    }
    return 0;
}

//15번 : 덧셈, 뺄셈, 곱셈, 나눗셈, 나머지의 정수 5칙 연산을 할 수 있는 프로그램을 작성하라. 식은 다음과 같은 형식으로 입력된다. 정수와 연산자는 하나의 빈칸으로 분리된다.

int main(){
    char op;
    int a, b, ret;

    while(true){
        cout << "? ";
        cin >> a >> op >> b;

        switch(op){
            case '+':
                ret = a + b;
                break;
            case '-':
                ret = a - b;
                break;
            case '*':
                ret = a * b;
                break;
            case '/':
                ret = a / b;
                break;
            case '%':
                ret = a % b;
                break;
            default:
                cout << "잘못된 연산자입니다.\n";
                continue;
        }

        cout << a << " " << op << " " << b << " = " << ret << '\n';
    }
    return 0;
}


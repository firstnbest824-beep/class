
#include <iostream>
using namespace std;


//예제 2-1

// int main(){
//     cout << "Hello\n";       //줄바꿈을 안하면 한줄로 출력된다. 파이썬이랑 차이점이지.
//     cout << "맛보기 입니다.";

//     return 0;
// }

//예제 2-2
// double area(int r);
// double area(int r){
//     return 3.14 * r*r;
// }

// int main(){
//     int n = 3;
//     char c = '#'; //"#"이런 식으로 쓰면 틀린거다. cpp은 명확히 char 타입과 string 타입을 구분한다. '#'은 char 타입, "#"은 string 타입이다.

//     cout << c << 5.5 << '-' << n << "Hello" << true << endl; //endl은 줄바꿈과 버퍼 비우기를 동시에 해준다. \n과는 다르다.
//     cout << "n+5 = " << n + 5 << "\n";
//     cout << "면적은" << area(n); 
    
//     return 0;
// }

//endl과 '\n'의 차이점 
// \n을 썼을 때: "자, 숫자 하나랑 줄 바꿈 문자 넣었어. 다음 데이터 들어올 때까지 일단 대기해." (버퍼에 데이터가 차곡차곡 쌓임)

// endl을 썼을 때: "자, 숫자 하나랑 줄 바꿈 문자 넣었어. 그리고 지금 당장! 버퍼에 있는 거 싹 다 모니터로 보내버려!" (강제 출력)

//예제 2-3
// int main(){
//     cout << "너비를 입력하세요";

//     int width;
//     cin >> width;

//     int height;
//     cin >> height;

//     int area = width * height;
//     cout << "면적은" << area << '\n';
// }

//예제 2-4
// int main(){
//     cout << "이름을 입력하세요: ";

//     char name[11]; //한글은 5개 글자, 영문은 10까지 저장할수 있다.
//     cin >> name; 
    
//     cout << "이름은" << name << "입니다\n"; 
//     return 0;
//     //여기에서 이름을 입력할 때 비칸 없이 입력을 해야한다. 김 현우로 입력하면 김만 출력됨
//     // cin은 널 문자를 기준으로 입력을 받기 때문임. 아 데이터가 여기서 끝이구나라고 인식함.

// }

//예제 2-5

// #include <cstring> //strcmp함수를 사용하기 위한 헤더 파일 

// int main(){
//     char password[11];

//     cout << "프로그램을 종료하려면 암호를 입력하세요." << endl;

//     while(1){
//         cout << "암호 >>";
//         cin >> password;

//         if(strcmp(password, "C++") == 0){ //strcmp는 문자열을 비교한다. 첫번쨰 인자와 두번째 인자가 같으면 1을 다르면 0을 return한다. 
//             cout << "프로그램을 종료합니다." << endl;
//             break;
//         }else{
//             cout << "암호가 틀렸습니다." << endl;
//         }
//     }
    
//     return 0;
// }

//예제 2-6
// int main(){
//     cout << "주소를 입력하세요 >> ";

//     char address[100];
//     cin.getline(address, 100 ,'\n'); // 여기서도 "\n"으로 입력해서 틀렸었다. 

//     //getline의 동작 : 엔터(\n)가 입력될 때까지 최대 100글자(공백 포함)를 읽어서 address라는 변수에 저장해라
// 이게 기존의 cin은 빈칸을 입력 종료로 받아들이지만 getline은 그렇지 않다. 그래서 공백이 있는 문자를 한방에 입력받는 동작 특화다. 
// 3번쨰 인자는 어떠한 값을 문자열 종료로 인식할것인지다. 세번쨰 인자에 a를 넣으면 a가 들어오면 입력을 종료한다. 
//     cout << "주소는 " << address << "입니다\n";
//     return 0;
// }

//예제 2-7
// int main(){
//     char line[100];

//     cout << line[100];
//     cout << "문자열을 입력하세요 >> ";
//     cin. getline(line, 100, '\n');

//     int count = 0;
//     int i = 0;
//     // while(line[i] != '\n'){ // 이거 넣어서 틀렸음
//     while(line[i] != '\0'){ // '\0'과 '\n'의 차이점은 무엇인가? --> '\0'은 널 문자(문자열의 끝) , '\n'은 줄바꿈 문자. 
//         if(line[i] == 'e'){
//             count++; 
//             //i++ 여기에 넣어서 틀렸음. 
//         }
//         i++; 
//     }
//     cout << "총 글자수는 " << i << "이고, e의 개수는 " << count << "입니다\n";

//     return 0;
// }

//예제 2-8
// #include <string>

// int main(){
//     string song("Falling in love with you");
//     // string song = "Falling in love";
//     string elvis("Elvis presley");
//     // string elvis = "Elvis Presley";
//     string singer;

//     cout << song + "를 부른 가수는 "; 
//     cout << "(힌트 : 첫글자는)" << elvis[0] << ")?";

//     // cin.getline(cin, singer); //지금 이 방식은 c-string을 받을 때 사용하는 방식이고 string은 only getline으로 받아야한다.

//     getline(cin, singer);
//     if(singer == elvis){
//         cout << "맞습니다.";
//     }else{
//         cout << "틀렸습니다." + elvis + "입니다." << endl;
//     }
//     return 0;

// }

//예제 2-9

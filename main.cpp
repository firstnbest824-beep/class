#include<iostream>
#include<string>
using namespace std;
class Fitness{
    int m;
    int w;
    
public:

    Fitness(){
        int m = 0;
        int w = 0;
    }
    Fitness(int m, int w){
        this-> m = m;
        this -> w = w;
    }
    Fitness& arrive(string sex, int num){
        if(sex == "남")m=num;
        else w=num;
        return *this;
    }
    int& at(string sex){ // int&의 의미는 지금 m과 w의 원본을 넘겨주겠다는 말임. 
        if(sex == "남")return m; //클래스에 있는 m의 별명을 넘긴다. 리턴값으로 int&를 넘긴다는 말은 함수 밖에서도 별명을 사용하게 해준다는 의미
        else return w;
    }
    //count가 그럼 결국에 main함수의 m과 w를 수정해야함. 
    void count(string sex , int& cnt ){
        if(sex == "남"){
            cnt = m;
        }else cnt = w;
    }
};

int main(){
    Fitness altong;
    altong.arrive("남",3).arrive("여",6).arrive("남",9);

    int  m = 0, w = 0;

    altong.count("남",m);
    altong.count("여",w);
    cout << "남자 회원 " << m << "여자회원 " << w << endl;
    
    altong.at("남") = 100; //at으로 m변수에 할당도 하고.. 그래서 사실상 alton.m으로 동작을 한다. 
    m = altong.at("남"); // at으로 m의 값을 리턴도한다..?
    w = altong.at("여");
    cout <<"남자 회원" <<  m << "명,여자회원 " << w << "명" << endl;
}
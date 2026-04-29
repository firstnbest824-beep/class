#include<iostraem>
using namespace std;

class power{
    int kick;
    int punch;
public:
    power(int kick = 0, int punch = 0){
        this -> kick = kick;
        this -> punch = punch;
    }
    void show();
    friend power operator+(power op1, power op2);
};

void power::show(){
    cout << "kick= " << kick << ',' << "punch= " << punch << endl;
}

power operator+(power op1, power op2){
    power tmp;
    tmp.kick = op1.kick + op2.kick;
    tmp.punch = op1.punch + op2.punch;
    return tmp;
}
#include <iostream>
using namespace std;

int main(){ 
    double* temp = new double[5];
    double sum = 0;

    cout << "온도 5개 입력>>";
    for(int i = 0; i < 5; i++){
        cin >> temp[i];
        sum += temp[i];
    }
    double avg = sum/5;

    cout << "평균은 " << avg << endl;

    delete[] temp;
    return 0;

}
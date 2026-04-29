#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
#include "score.h"

using namespace std;

student::student(int k, int e, int m) : kor(k), eng(e), math(m), rank(1) {
    sum = kor + eng + math;
    avg_val = sum / 3.0;
}


void student::printInfo() const {
    cout << "총점: " << sum 
         << " | 평균: " << avg_val  
         << " | 등수: " << rank << "등" << endl;
}
// 1. 개인 등수 계산 함수
void calculateRanks(vector<student>& students) {
    for (int i = 0; i < students.size(); i++) {
        int r = 1;
        for (int j = 0; j < students.size(); j++) {
            if (students[j].getSum() > students[i].getSum()) r++;
        }
        students[i].setRank(r);
    }
}

// 2. 과목별 평균 및 표준편차 계산/출력 함수
void printSubjectStats(const vector<student>& students) {
    int n = students.size();
    double k_sum = 0, e_sum = 0, m_sum = 0;
    
    for (const auto& s : students) {
        k_sum += s.getKor();
        e_sum += s.getEng();
        m_sum += s.getMath();
    }
    
    double k_avg = k_sum / n;
    double e_avg = e_sum / n;
    double m_avg = m_sum / n;

    // 표준편차 계산 (분산의 제곱근)
    double k_var = 0, e_var = 0, m_var = 0;
    for (const auto& s : students) {
        k_var += pow(s.getKor() - k_avg, 2);
        e_var += pow(s.getEng() - e_avg, 2);
        m_var += pow(s.getMath() - m_avg, 2);
    }

    cout << "\n[과목별 통계 (평균 / 표준편차)]" << endl;
    cout << "국어: " << k_avg << " / " << sqrt(k_var / n) << endl;
    cout << "영어: " << e_avg << " / " << sqrt(e_var / n) << endl;
    cout << "수학: " << m_avg << " / " << sqrt(m_var / n) << endl;
}
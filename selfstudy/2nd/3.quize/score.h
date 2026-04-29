#ifndef SCORE_H
#define SCORE_H

#include <vector>
#include <string>

class student {
private:
    int kor, eng, math;
    int sum;
    double avg_val;
    int rank;

public:
    student(int k, int e, int m);
    
    // Getter 함수들
    int getKor() const { return kor; }
    int getEng() const { return eng; }
    int getMath() const { return math; }
    int getSum() const { return sum; }
    double getAvg() const { return avg_val; }
    int getRank() const { return rank; }
    
    // Setter (등수 설정용)
    void setRank(int r) { rank = r; }
    
    void printInfo() const;
};

// 통계 계산을 위한 리팩토링 함수들
void calculateRanks(std::vector<student>& students);
void printSubjectStats(const std::vector<student>& students);

#endif
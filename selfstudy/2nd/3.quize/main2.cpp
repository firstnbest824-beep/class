#include <iostream>
#include <vector>
#include "score.h"

using namespace std;

int main() {
    vector<student> class_half;
    const int MAX_STU = 10;

    // 데이터 입력
    for (int i = 0; i < MAX_STU; i++) {
        int k, e, m;
        cout << i + 1 << "번 학생 성적 입력(국 영 수): ";
        cin >> k >> e >> m;
        class_half.push_back(student(k, e, m));
    }

    // 통계 처리 함수 호출
    calculateRanks(class_half); // 등수 계산

    // 결과 출력
    cout << "\n--- 개인 성적표 ---" << endl;
    for (const auto& s : class_half) {
        s.printInfo();
    }

    printSubjectStats(class_half); // 과목별 평균 및 표준편차 출력

    return 0;
}
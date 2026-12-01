#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

struct Student {
    std::string name;
    int chinese;
    int math;
    int english;

    int totalScore() const {
        return chinese + math + english;
    }
};

bool isRival(const Student& a, const Student& b) {
    return std::abs(a.chinese - b.chinese) <= 5 &&
           std::abs(a.math - b.math) <= 5 &&
           std::abs(a.english - b.english) <= 5 &&
           std::abs(a.totalScore() - b.totalScore()) <= 10;
}

int main() {
    int n;
    std::cin >> n;

    std::vector<Student> students(n);
    for (Student& student : students) {
        std::cin >> student.name >> student.chinese >> student.math >> student.english;
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (isRival(students[i], students[j])) {
                std::cout << students[i].name << ' ' << students[j].name << '\n';
            }
        }
    }
}

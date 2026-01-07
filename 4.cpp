#include <iostream>
using namespace std;

class Student {
private:
	int id;
	double score;

public:
	void setInfo(int studentId, double studentScore) {
		id = studentId;
		score = studentScore;
	}

	int getId() const { return id; }
	double getScore()const { return score; }

	void display()const {
		cout << "学号：" << id << "，成绩：" << score << endl;

	}
};
void max(Student* students, int size) {
	if (size <= 0) {
		cout << "数组为空" << endl;
		return;
	}
	Student* maxStudent = students;
	Student* ptr = students;
	for (int i = 0;i < size;i++) {
		if (ptr->getScore() > maxStudent->getScore()) {
			maxStudent = ptr;
		}
		ptr++;
	}
	cout << "学号：" << maxStudent->getId() << endl;
	cout << "成绩：" << maxStudent->getScore() << endl;
}
int main() {
	const int NUM_STUDENTS = 5;
	Student students[NUM_STUDENTS];
	students[0].setInfo(1001, 85.5);
	students[1].setInfo(1002, 86.5);
	students[2].setInfo(1003, 81.5);
	students[3].setInfo(1004, 83.5);
	students[4].setInfo(1005, 89.5);
	cout << "所有学生信息：" << endl;
	for (int i = 0;i < NUM_STUDENTS; i++) {
		cout << "学生" << i + 1 << ":";
		students[i].display();
	}
		max(students, NUM_STUDENTS);
		return 0;
	
}
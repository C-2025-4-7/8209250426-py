#include <iostream>
#include"2.student.h"
using namespace std;
int main() {
	Student stud;
	cout << "请为学生设置信息" << endl;
	stud.set_value();
	cout << "\n学生的信息：" << endl;
	stud.display();
	return 0;
}
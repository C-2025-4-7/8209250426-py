#include <iostream>
#include"2.student.h"
using namespace std;
void Student::set_value() {
	cout << "请输入学号：";
	cin >> num;

	cout << "请输入姓名：";
	cin >> name;

	cout << "请输入性别 m/f:";
	cin >> sex;
}

void Student::display() {
	cout << "num:" << num << endl;
	cout << "name:" << name << endl;
	cout << "sex:" << sex << endl;

}

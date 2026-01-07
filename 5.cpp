#include <iostream>
using namespace std;
class Point {
private:
	int x;
	int y;
public:
	Point() {
		x = 60;
		y = 80;
		cout << "构造函数被调用，坐标初始化为（60，80）" << endl;
	}
	void setPoint(int i, int j) {
		x = 60 + i;
		y = 60 + j;
		cout << "setPoint(" << i << "," << j << ")被调用" << endl;
	}
	void display()const {
		cout << "当前坐标：（" << x << "'" << y << "'" << endl;
	}

};
int main() {
	cout << "\n创建Point对象" << endl;
	Point p;
	cout << "初始坐标：";
	p.display();
	cout << "\n使用setPoint(10,20)修改坐标" << endl;
	p.setPoint(10, 20);
	p.display();
	cout << "\n使用setPoint(-30,50)修改坐标" << endl;
	p.setPoint(-30, 50);
	p.display();
	cout << "\n偏移量为（0，0）：" << endl;
	p.setPoint(0, 0);
	p.display();
	cout << "\n偏移量为（40，60）：" << endl;
	p.setPoint(40, 60);
	p.display();
	cout << "\n偏移量为（-60，-80）：" << endl;
	p.setPoint(-60, -80);
	p.display();

	cout << "创建第二个Point对象" << endl;
	Point p2;
	cout << "第二个对象初始坐标：";
	p2.display();
	return 0;
}
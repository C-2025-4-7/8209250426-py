#include <iostream>
#include "3.cuboid.h"
using namespace std;

void Cuboid::setDimensions() {
	cout << "请输入大于零的长方柱的长：";
	cin >> length;
	cout << "请输入大于零的长方柱的宽：";
	cin >> width;
	cout << "请输入大于零的长方柱的高：";
	cin >> height;
}
double Cuboid::calculateVolume() {
	return length * width * height;
}
void Cuboid::displayVolume() {
	double volume = calculateVolume();
	cout << "长方柱的体积为：" << volume << "立方单位" << endl;

}

#include <iostream>
#include "3.cuboid.h"
using namespace std;

int main() {
	Cuboid cuboid1, cuboid2, cuboid3;
	cout << "请输入第一个长方柱的尺寸" << endl;
	cuboid1.setDimensions();
	cout << "请输入第二个长方柱的尺寸" << endl;
	cuboid2.setDimensions();
	cout << "请输入第三个长方柱的尺寸" << endl;
	cuboid3.setDimensions();

	cout << "\n第一个长方柱：";
	cuboid1.displayVolume();
	cout << "\n第二个长方柱：";
	cuboid2.displayVolume();
	cout << "\n第三个长方柱：";
	cuboid3.displayVolume();
	return 0;
}

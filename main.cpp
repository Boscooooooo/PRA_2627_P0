#include <iostream>
#include "RoboticArm.h"

int main() {
	//crear el robot
	RoboticArm Fanuc(2,3,5);
	std::cout << "x=" << Fanuc.get_x() << std::endl;
	std::cout << "y=" << Fanuc.get_y() << std::endl;
	std::cout << "z=" << Fanuc.get_z() << std::endl;
	std::cout << std::boolalpha << "Is it  holding?=" << Fanuc.is_holding() << std::endl;
	//moverlo
	Fanuc.move(5,5,0);
	std::cout << "x=" << Fanuc.get_x() << std::endl;
	std::cout << "y=" << Fanuc.get_y() << std::endl;
	std::cout << "z=" << Fanuc.get_z() << std::endl;
	//coger
	Fanuc.grab();
	std::cout << std::boolalpha << "Is it holding?=" << Fanuc.is_holding() << std::endl;

    return 0;
}

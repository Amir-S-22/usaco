/*
ID: amirami1
TASK: ride
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <string>

int main(){
	std::ifstream fin   {"ride.in"};
	std::ofstream fout  {"ride.out"};

	std::string comet {};
	std::string group {};

	fin >> comet >> group;

	int c{1}, g{1};

	for(int i {0}; i < comet.size(); i++){
		c *= (comet[i] - 'A' + 1);
	}

	for(int i {0}; i < group.size(); i++){
		g *= (group[i] - 'A' + 1);
	}

	fout << (c%47 == g%47? "GO": "STAY") << '\n';

	return 0;
}


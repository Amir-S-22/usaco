/*
ID: amirami1
TASK: friday
LANG: C++
*/

#include <iostream>

enum Day{
	sat,
	sun,
	mon,
	tue,
	wed,
	thu,
	fri
};

int main(){
	//31, 28/29, 31, 30
	//31, 30, 31, 31
	//30,31,30,31
	int count [7];

	int N {};
	std::cin >> N;

	for(int month {}; month < N*12; year++){
		int feb_days {28};
		if((month/12)%4 == 0 || (month/2) == 2) feb_days = 29;
		
		Day current_day {sat};


		

	}

	return 0;
}


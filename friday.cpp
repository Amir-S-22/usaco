/*
ID: amirami1
TASK: friday
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <numeric>

bool is_leap(int year){
	return (year%4 == 0 && (year%100 != 0 || year%400 == 0));
}

int days_in_month(int year, int month){
	int days[] { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	if(month == 2 && is_leap(year)){
		return 29;
	}else{
		return days[month -1];
	}
}

int main(){
	std::ifstream fin {"friday.in"};
	std::ofstream fout {"friday.out"};

	int N;
	fin >> N;
	//std::cin >> N;

	int day_of_week {5};
	int frequency [7] {}; 
	int temp {};

	for(int y {1900}; y < 1900 + N; y++){
		for(int m {1}; m <= 12; m++){
			// for(int d{1}; d <= days_in_month(y, m); d++){
			// 	if(d == 13){
			// 		frequency[day_of_week]++;
			// 		temp++;
			// 	}

			// if(day_of_week == 6) day_of_week = 0;
			// else day_of_week++;
			
			frequency[day_of_week]++;

			day_of_week = (day_of_week + days_in_month(y,m)) % 7;
			}
		}

	//start print from saturday
	fout << frequency[5] << ' ';
	fout << frequency[6] << ' ';
	fout << frequency[0] << ' ';
	fout << frequency[1] << ' ';
	fout << frequency[2] << ' ';
	fout << frequency[3] << ' ';
	fout << frequency[4] << '\n';

	return 0;
}

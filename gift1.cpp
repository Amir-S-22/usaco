/*
ID: amirami1
TASK: gift1
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <vector>

struct Person_info{
	std::string name {};
	int initial_money {};
	int end_money {};
};

Person_info& get_person(std::string n, Person_info arr [], int arr_size){
	for(int i {}; i < arr_size; i++){
		if(arr[i].name == n) return arr[i];
	}
	return arr[0];
}

int main(){
	std::ofstream fout {"gift1.out"};
	std::ifstream fin {"gift1.in"};

	int NP {};
	fin >> NP;

	Person_info arr [NP];
	for(int i{}; i < NP; i++){
		fin >> arr[i].name;
	}

	for(int j {}; j < NP; j++){
		std::string current_person {};
		int money_in {};
		int gifts {};
		fin >> current_person >> money_in >> gifts;
		
		get_person(current_person, arr, NP).initial_money = money_in;
		if(gifts != 0) get_person(current_person, arr, NP).initial_money -= money_in%gifts;

		for(int i{}; i < gifts; i++){
			std::string gift_person {};
			fin >> gift_person;
			get_person(gift_person, arr, NP).end_money += static_cast<int>(money_in/gifts);
		}
	}

	for(int i {}; i < NP; i++){
		fout << arr[i].name << ' ' << arr[i].end_money - arr[i].initial_money << '\n';
	}

	return 0;
}

/*
ID: amirami1
TASK: beads
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <string>

int lr_adjacents(std::string& beads, std::size_t N, std::size_t index){
	std::string temp {beads, index, N};

	char left_colour {temp[0]};
	char right_colour {temp[static_cast<int>(N)-1]};

	int left_beads {1};
	int right_beads {1};


	for(int l {1}; l < static_cast<int>(N)-1; l++){
		if(left_colour == 'w' && temp[l] != 'w'){
			left_colour = temp[l];
		}

		if(temp[l] == left_colour || temp[l] == 'w'){
			left_beads++;
		}else{
			break;
		}
		//std::cout << "checking l = " << l << '\n';
	}

	int right_index {static_cast<int>(N) -2};

	for(int r {right_index}; r > left_beads-1; r--){
		if(right_colour == 'w' && temp[r] != 'w'){
			right_colour = temp[r];
		}

		if(temp[r] == right_colour || temp[r] == 'w'){
			right_beads++;
		}else{
			break;
		}
		//std::cout << '\t' << '\t' << "checking r = " << r << '\n';
	}

	//std::cout << temp << "  -->  ";
	//std::cout << "Left: " << left_beads << "    Right: " << right_beads << '\n';

	return left_beads + right_beads;
}


int main(){
	std::ifstream fin {"beads.in"};
	std::ofstream fout {"beads.out"};

	int N {};
	std::string beads {};

	//std::cin >> N;
	//std::cin >> beads;
	fin >> N;
	fin >> beads;

	beads += beads;

	int max{};
	for(int i {}; i <= N; i++){
		int new_max {lr_adjacents(beads, N, i)};
		if(new_max > max) max = new_max;
	}

	//std::cout << max << '\n';
	fout << max << '\n';

	return 0;
}

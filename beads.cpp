/*
ID: amirami1
TASK: beads
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <string>

int collect_beads(std::string& beads){
	//check all the beads of the same colour from the left (from index 0 to N-2)
	//check all the beads of the same colour from the right (from index N-1 to 0+left_beads (inc))
	//    rrrbbb
	//    ooobbb    -> left_beads  = 3 (index 0 to N-2)
	//    oooxxx		-> right_beads = 3 (index N-1 to 0+left_beads (inclusive) )
	int N {static_cast<int>(beads.size())};

	char left_colour {beads[0]};
	char right_colour {beads[N-1]};

	int left_beads {0};
	int right_beads {0};


	for(int i {0}; i < N -1; i++){
		if(left_colour == 'w' && beads[i] != 'w') left_colour = beads[i];

		if(beads[i] == left_colour || beads[i] == 'w') left_beads++;
		else break;
	}

	for(int i {N-1}; i > left_beads-1; i--){
		if(right_colour == 'w' && beads[i] != 'w') right_colour = beads[i];

		if(beads[i] == right_colour || beads[i] == 'w') right_beads++;
		else break;
	}

	return left_beads + right_beads;
}

int main(){
	std::ifstream fin {"beads.in"};
	std::ofstream fout {"beads.out"};

	std::size_t N {};
	std::string beads{};

	//std::cin >> N >> beads;
	fin >> N >> beads;

	beads += beads;		//trick 1: connect necklace end to its start

	int max {};

	//loop from index i to N+1
	//loops necklace 1 time round, starting at index i
	for(std::size_t i {}; i < N ; i++){
		std::string temp {beads, i, N};
		int new_max{ collect_beads(temp)};
		
		if(new_max > max) max = new_max;
	}

	//std::cout << max << '\n';
	fout << max << '\n';
}

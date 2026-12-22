/*
ID: amirami1
TASK: milk2
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <algorithm>

void set_timeline(int timeline[], int times[], int N){
	for(int i {0}; i < 2*N; i+=2){
		int start_time {times[i]};
		int end_time {times[i+1]};

		for(int j {start_time}; j < end_time; j++){
			timeline[j] = 1;
		}
		if(timeline[end_time -1] == 0) timeline[end_time -1] = 2;
	}
}

int count_timeline(int timeline[], int times[], int N, bool type){
	int size {*std::max_element(times, times+(2*N))};
	int min_elem {*std::min_element(times, times+(2*N))};

	int max {};
	int new_max{};
	for(int i {min_elem}; i < size; i++){
		if(timeline[i] == type){
			new_max++;
		}else if(timeline[i] == 2 && type == 0 && i < size-1){
			new_max++;
		}else{
			if(new_max > max) max = new_max;
			new_max = 0;
		}
		if(new_max > max) max = new_max;
	}

	return max;
}

int main(){
	std::ifstream fin {"milk2.in"};
	std::ofstream fout {"milk2.out"};


	int N {};

	//std::cin >> N;
	fin >> N;

	int times [N*2] {};
	for(int i {0}; i < N*2; i++){
		//std::cin >> times[i];
		fin >> times[i];
	}

	int max_time {*std::max_element(times, times+(2*N))};
	int timeline [max_time] {};

	set_timeline(timeline, times, N);

	for(auto i : timeline)std::cout << i;
	std::cout << '\n';

	//std::cout << count_timeline(timeline, times, N, 1) << ' '
	//	<< count_timeline(timeline, times, N, 0) << '\n';

	fout << count_timeline(timeline, times, N, 1) << ' '
			<< count_timeline(timeline, times, N, 0) << '\n';

	return 0;
}

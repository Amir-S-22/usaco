/*
ID: amirami1
TASK: milk2
LANG: C++
*/

#include <iostream>
#include <fstream>
#include <algorithm>

struct Event{
	int begin {};
	int end {};
};

bool event_comp(Event a, Event b){
	return(a.begin < b.begin);
}

int main(){
	std::ifstream fin {"milk2.in"};
	std::ofstream fout {"milk2.out"};

	int N {};
	//std::cin >> N;
	fin >> N;

	Event times[N] {};
	//for(int i {}; i < N; i++) std::cin >> times[i].begin >> times[i].end;
	for(int i {}; i < N; i++) fin >> times[i].begin >> times[i].end;

	std::sort(times, times+N, event_comp);

	Event prev {times[0]};

	//find max milking time
	int max_m {prev.end - prev.begin};
	for(int i {1}; i < N; i++){
		if(prev.end < times[i].begin){
			if( (times[i].end - times[i].begin) > max_m) max_m = (times[i].end - times[i].begin);
			prev = times[i];
		}else{
			//important -> what if times[i] is "inside" prev region?
			prev.end = (prev.end > times[i].end)? prev.end: times[i].end;
			if( (prev.end - prev.begin) > max_m ) max_m = (prev.end - prev.begin);
		}
	}

	prev = times[0];
	//find max non-milking time
	int max_nm {};
	for(int i {1}; i < N; i++){
		if(prev.end < times[i].begin){
			int new_max { times[i].begin - prev.end };
			if( new_max > max_nm ) max_nm = new_max;
			prev = times[i];
		}else{
			//important -> pick the bigger end time between prev.end and times[i].end
			prev.end = (prev.end > times[i].end)? prev.end:times[i].end;
		}
	}

	//std::cout << max_m << ' ' << max_nm << '\n'; 
	fout << max_m << ' ' << max_nm << '\n'; 

	return 0;
}

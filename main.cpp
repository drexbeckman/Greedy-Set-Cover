#include "main.h"
#include "Station.h"
#include "CalcStations.h"

int main(){
	
	StationsMap stations;
	initializeStations(stations);
	
	//The sates we want to provide services to
	std::set<std::string> statesNeeded = {"MT", "WA", "OR", "ID", "NV", "UT", "AZ"};
	
	std::set<Station> stationsList = calcStations(statesNeeded, stations);
	
	std::cout << "********** Optimized Stations **********" << std::endl;
	for(const Station &s : stationsList){
		std::cout << "Station name: " << s.getName() << " States covered: ";
		for(const auto &st : s.getStatesCovered()){
			std::cout << st << " ";
		}
		std::cout << std::endl;
	}
	std::cout << "***************************************" << std::endl;
	
	return 0;
}

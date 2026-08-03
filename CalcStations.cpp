#include "main.h"
#include "CalcStations.h"

/*Uses greedy heuristic to select the station that will cover the 
 * most states that still need to be serviced. We will end up with
 * the fewest number of radion stations covering all of the
 * states in statesNeeded.
 * 
 * @param {std::set<std::string>} statesNeeded - list of states we want to provide service to
 * @param {StationsMap} stations - map of candidate stations and states they cover
 * @return {std::set<Station>} - The final optimized list of stations*/
std::set<Station> calcStations(std::set<std::string> statesNeeded, const StationsMap &stations){
	std::set<Station> stationsList;
	while(!statesNeeded.empty()){
		std::set<std::string> mostStatesCovered;
		std::string bestStation;
		for(const auto &pair : stations){
			const std::string &currStationName = pair.first;
			const std::set<std::string> &currStationStates = pair.second;
			
			//take set union of currStation coverage and remaining states
			std::set<std::string> currUnion;
			std::set_intersection(
				statesNeeded.begin(), statesNeeded.end(),
				currStationStates.begin(), currStationStates.end(),
				std::inserter(currUnion, currUnion.begin()) 
			);
			
			//check if the currStation provides most coverage
			if(currUnion.size() > mostStatesCovered.size()){
				mostStatesCovered = currUnion;
				bestStation = currStationName;
			}
		}
		//insert locally optimum station into stationsList
		Station s(bestStation, mostStatesCovered);
		stationsList.insert(s);
		
		//Determine which states still need coverage
		std::set<std::string> tempNeeded;
		std::set_difference(
			statesNeeded.begin(), statesNeeded.end(),
			mostStatesCovered.begin(), mostStatesCovered.end(),
			std::inserter(tempNeeded, tempNeeded.begin())
		);
		statesNeeded = tempNeeded;
	}
	return stationsList;
} 

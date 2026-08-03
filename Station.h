#ifndef STATION_H
#define STATION_H

/*Represents a station, with name and all of the states served by the 
 * station */
class Station{
	private:
		std::string stationName;
		std::set<std::string> statesCovered;
	public:
		void setName(std::string name){
			this->stationName = name;
		}
		void setStatesCovered(const std::set<std::string> &statesCovered){
			this->statesCovered = statesCovered;
		}
		
		Station(std::string name){
			this->setName(name);
		}
		Station(std::string name, const std::set<std::string> &statesCovered){
			this->setName(name);
			this->setStatesCovered(statesCovered);
		}
		
		const std::string &getName() const{
			return this->stationName;
		}
		const std::set<std::string> &getStatesCovered() const{
			return this->statesCovered;
		}
		
		bool operator<(const Station& other) const {
			return stationName < other.stationName;
		}
};

void initializeStations(StationsMap &sc);

#endif

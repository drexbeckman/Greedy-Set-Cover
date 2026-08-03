#ifndef CALCSTATIONS_H
#define CALCSTATIONS_H

#include "Station.h"
 
std::set<Station> calcStations(std::set<std::string> statesNeeded, const StationsMap &stations);

#endif

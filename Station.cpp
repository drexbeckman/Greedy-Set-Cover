#include "main.h"
#include "Station.h"

/*Populate the stations list with data*/
void initializeStations(StationsMap &sc){
	Station s1("kone", {"ID", "NV", "UT"});
	Station s2("ktwo", {"WA", "ID", "MT"});
	Station s3("kthree", {"OR", "NV", "CA"});
	Station s4("kfour", {"NV", "UT"});
	Station s5("kfive", {"CA", "AZ"});
	
	sc[s1.getName()] = s1.getStatesCovered();
	sc[s2.getName()] = s2.getStatesCovered();
	sc[s3.getName()] = s3.getStatesCovered();
	sc[s4.getName()] = s4.getStatesCovered();
	sc[s5.getName()] = s5.getStatesCovered();
}

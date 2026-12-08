#include "Recognizer.h"
#include <cpl_conv.h>
#include <iostream>

int main() {
	const std::string connInfo = CPLGetConfigOption("RESIDENTIAL_PG_CONNINFO", "");
	if (connInfo.find_first_not_of(" \t\r\n\f\v") == std::string::npos) {
		std::cerr << "Set RESIDENTIAL_PG_CONNINFO before starting Residential_Recognizer.\n";
		return 1;
	}

	const std::string connStr = "PG:" + connInfo;
	std::string inFile = "./data/your_input.shp";
	std::string outFile = "./result/residential.shp";
	
	Recognizer recognizer(connStr);
	recognizer.recognize(inFile, outFile);

	return 0;
}

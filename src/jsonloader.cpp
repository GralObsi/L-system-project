#include "jsonloader.h"
#include <fstream>

json JSONLoader::LoadJSON(std::string filePath) {
	std::fstream file{filePath};
	return json::parse(file);
}

json JSONLoader::parseJSON(std::string content) {
	return json::parse(content);
}

void JSONLoader::writeJSON(json content, std::string saveTo) {
	std::ofstream file{saveTo};
	file << content;
	file.close();
}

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
	std::string jsonStringified{content.dump(1, '\t')};
	file << jsonStringified;
	file.close();
}

std::string JSONLoader::getString(json content, const char* key, std::string byDefault) {
	if(content.contains(key) && content[key].is_string()) {
		return jsonString{content[key]};
	} else {
		return byDefault;
	}
}

object JSONLoader::getObject(json content, const char* key, object byDefault) {
	if(content.contains(key) && content[key].is_object()) {
		return content[key].get<object>();
	} else {
		return byDefault;
	}
}

float JSONLoader::getFloat(json content, const char* key, float byDefault) {
	if(content.contains(key) && content[key].is_number_float()) {
		return jsonFloat{content[key]};
	} else {
		return byDefault;
	}
}

int JSONLoader::getInt(json content, const char* key, float byDefault) {
	if(content.contains(key) && (
		content[key].is_number_integer() || content[key].is_number_float()
	)) {
		return jsonInt{content[key]};
	} else {
		return byDefault;
	}
}

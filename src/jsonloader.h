#pragma once

#include <string>
#include "json.hpp"
using nlohmann::json;

using objectValue = json::object_t::value_type;
using object = json::object_t;
using jsonString = json::string_t;
using jsonFloat = json::number_float_t;
using jsonInt = json::number_integer_t;

class JSONLoader{
public:
	json LoadJSON(std::string filePath);
	json parseJSON(std::string content);
	void writeJSON(json content, std::string saveTo);

	std::string getString(json content, const char* key, std::string byDefault);
	object getObject(json content, const char* key, object byDefault);
	float getFloat(json content, const char* key, float byDefault);
	int getInt(json content, const char* key, float byDefault);
};

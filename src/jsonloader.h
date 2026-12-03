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
};

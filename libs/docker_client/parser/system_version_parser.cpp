#include "rapidjson/document.h"
#include "system_version_parser.hpp"
#include "parser_utils.hpp"

using namespace docker;
SystemVersion parser::parseSystemVersion(const std::string &src)
{
    rapidjson::Document document;
    document.Parse(src.c_str());

    SystemVersion result{
        processString(document, "Version", "Unknown"),
        processString(document, "ApiVersion", "Unknown"),
    };

    return result;
}
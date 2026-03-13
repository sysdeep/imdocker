#include <iostream>
#include "rapidjson/document.h"
#include "system.hpp"
#include "../parser/system_version_parser.hpp"

using namespace docker;

System::System(Session *session) : session{session} {}

SystemInfo System::info()
{
    std::string path = "/info";

    auto res = this->session->get(path);
    // std::cout << "status: " << res.first << std::endl;
    // std::cout << res.second << std::endl;

    return SystemInfo::fromString(res.second);
}

SystemVersion System::version()
{
    std::string path = "/version";

    auto res = this->session->get(path);

    if (res.first == 200)
    {
        return parser::parseSystemVersion(res.second);
    }

    SystemVersion result;
    return result;
}

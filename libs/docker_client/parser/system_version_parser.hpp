#pragma once
#include "../models/system_version.hpp"

namespace docker
{
    namespace parser
    {
        SystemVersion parseSystemVersion(const std::string &src);
    }
}
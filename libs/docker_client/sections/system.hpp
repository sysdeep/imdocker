#pragma once
#include "session/session.hpp"
#include "models/system_info.hpp"
#include "models/system_version.hpp"

namespace docker
{
    class System
    {
    public:
        System(Session *session);

        // methods
        SystemInfo info();
        SystemVersion version();

    private:
        Session *session;
    };

}
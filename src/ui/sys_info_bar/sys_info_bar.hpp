#pragma once
#include "ui/core/drawable.hpp"
#include "ui/core/async_fetcher.hpp"
#include "docker_client/models/system_info.hpp"
#include "docker_client/models/system_info.hpp"
#include "docker_client/docker_client.hpp"

namespace ui
{

    class SysInfoBar : public Drawable
    {
    public:
        SysInfoBar(docker::DockerClient *docker_client);

        void draw() override;

    private:
        docker::DockerClient *docker_client;
        AsyncFetcher<docker::SystemInfo> *fetcher;
        AsyncFetcher<docker::SystemVersion> *version_fetcher;
    };
}
#pragma once
#include <string>
#include <vector>
#include "window.hpp"
#include <iostream>
#include "window_handler.hpp"
#include "docker_client/docker_client.hpp"
#include "docker_client/models/image_model.hpp"
#include "docker_client/models/image_history_model.hpp"
#include "docker_client/models/container_list_model.hpp"
#include "ui/core/async_fetcher.hpp"
#include "ui/components/containers_table.hpp"

namespace ui
{
    class ImageWindow : public Window, public ContainersTableHandler
    {
    public:
        ImageWindow(std::string id, docker::DockerClient *docker_client, WindowHandler *window_handler);
        ~ImageWindow()
        {
            delete (fetcher);
            delete (history_fetcher);
            delete (containers_fetcher);
        };
        void draw() override;

        // ContainersTableHandler interface -----------------------------------
        void on_container_toggled(const std::string &id) override;

    private:
        std::string id;
        docker::DockerClient *docker_client;
        WindowHandler *window_handler;

        bool is_running = true;

        // image data fetcher
        AsyncFetcher<docker::ImageModel> *fetcher;
        AsyncFetcher<std::vector<docker::ImageHistoryModel>> *history_fetcher;
        AsyncFetcher<std::vector<docker::ContainerListModel>> *containers_fetcher;

        // draw
        void draw_details(docker::ImageModel &payload);
        void draw_config(docker::ImageModel &payload);
        void draw_history(const std::vector<docker::ImageHistoryModel> &payload);

        // components
        ContainersTable containers_table;
    };
}
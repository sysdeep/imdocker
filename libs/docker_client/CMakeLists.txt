cmake_minimum_required(VERSION 3.16)

project(docker_client LANGUAGES CXX)
set(APP_TARGET docker_client)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


# include_directories(${PROJECT_SOURCE_DIR})


add_library(${APP_TARGET} STATIC
  docker_client.cpp
  session/session.cpp
  session/params_builder.cpp
  sections/images.cpp
  sections/containers.cpp
  sections/containers_filter.cpp
  sections/system.cpp
  models/system_info.cpp
  models/container_list_model.hpp
  models/image_list_model.hpp
  parser/parser_utils.cpp
  parser/containers_list_parser.cpp
  parser/container_parser.cpp
  parser/images_list_parser.cpp
  parser/image_parser.cpp
  parser/image_history_parser.cpp
  parser/system_version_parser.cpp
)


# target_compile_definitions(${APP_TARGET} PRIVATE CORE_LIBRARY)

# target_include_directories(${APP_TARGET} PUBLIC
#     $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
#     $<INSTALL_INTERFACE:>
# )

target_include_directories(${APP_TARGET} 
    PRIVATE 
        ${CMAKE_CURRENT_SOURCE_DIR} # Чтобы внутри .hpp/.cpp писать #include "docker_client.hpp"
    INTERFACE 
        ${CMAKE_CURRENT_SOURCE_DIR}/.. # Чтобы в main.cpp писать #include "docker_client/docker_client.hpp"
)
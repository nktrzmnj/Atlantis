cmake_minimum_required(VERSION 3.10)

project(Atlantis C)

add_executable(my_app
    main.c
    renderer_kbgi.c
    gamelogic.c
    ${CMAKE_CURRENT_SOURCE_DIR}/kbgi_files/resource.o
)

target_include_directories(my_app PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/kbgi_files)

target_link_libraries(my_app PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/kbgi_files/libkbgi_lib.a)
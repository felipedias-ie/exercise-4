add_library(name_length name_length.c)
target_include_directories(name_length PUBLIC ${PROJECT_SOURCE_DIR}/include)

add_executable(main
    main.c
)

target_link_libraries(main name_length)
target_include_directories(main PRIVATE ${PROJECT_SOURCE_DIR}/include)
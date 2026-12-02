add_library(utils)

target_sources(
    utils
    PRIVATE
    files.cpp
)

target_include_directories(
    utils
    INTERFACE
    "${CMAKE_CURRENT_SOURCE_DIR}"
)

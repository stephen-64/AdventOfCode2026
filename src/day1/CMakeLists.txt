add_executable(day1)

target_link_libraries(
    day1
    utils
)

target_sources(
    day1
    PRIVATE
    day1.cpp
)

add_custom_command(
        TARGET day1 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_CURRENT_SOURCE_DIR}/day1_test_inputs.txt
                ${CMAKE_SOURCE_DIR}/bin/day1_test_inputs.txt
)

add_custom_command(
        TARGET day1 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_CURRENT_SOURCE_DIR}/day1_inputs.txt
                ${CMAKE_SOURCE_DIR}/bin/day1_inputs.txt
)

set_property(
TARGET day1
APPEND
PROPERTY ADDITIONAL_CLEAN_FILES ${CMAKE_SOURCE_DIR}/bin/day1_test_inputs.txt
)

set_property(
TARGET day1
APPEND
PROPERTY ADDITIONAL_CLEAN_FILES ${CMAKE_SOURCE_DIR}/bin/day1_inputs.txt
)


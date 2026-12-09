add_executable(day2)

target_link_libraries(
    day2
    utils
)

target_sources(
    day2
    PRIVATE
    day2.cpp
)

add_custom_command(
        TARGET day2 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_CURRENT_SOURCE_DIR}/day2_test_inputs.txt
                ${CMAKE_SOURCE_DIR}/bin/day2_test_inputs.txt
)

set_property(
TARGET day2
APPEND
PROPERTY ADDITIONAL_CLEAN_FILES ${CMAKE_SOURCE_DIR}/bin/day2_test_inputs.txt
)

add_custom_command(
        TARGET day2 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_CURRENT_SOURCE_DIR}/day2_inputs.txt
                ${CMAKE_SOURCE_DIR}/bin/day2_inputs.txt
)

set_property(
TARGET day2
APPEND
PROPERTY ADDITIONAL_CLEAN_FILES ${CMAKE_SOURCE_DIR}/bin/day2_inputs.txt
)

add_custom_command(
        TARGET day2 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
                ${CMAKE_CURRENT_SOURCE_DIR}/day2_p2_test_inputs.txt
                ${CMAKE_SOURCE_DIR}/bin/day2_p2_test_inputs.txt
)

set_property(
TARGET day2
APPEND
PROPERTY ADDITIONAL_CLEAN_FILES ${CMAKE_SOURCE_DIR}/bin/day2_p2_test_inputs.txt
)


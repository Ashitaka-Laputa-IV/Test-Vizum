cmake_minimum_required(VERSION 3.10)
project(Test-Vizum)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES test.cpp)

set(SDK_INCLUDE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/inc)
set(SDK_LIB_DIR ${CMAKE_CURRENT_SOURCE_DIR}/libs)

add_executable(vizum_test ${SOURCES})

target_include_directories(vizum_test PRIVATE ${SDK_INCLUDE_DIR})

# 链接有 .lib 的模块
target_link_libraries(vizum_test 
    ${SDK_LIB_DIR}/VzNLDetect.lib
    ${SDK_LIB_DIR}/VzNLGraphics.lib
)

# 自动复制所有 DLL 到 exe 目录
if(WIN32)
    add_custom_command(TARGET vizum_test POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            ${SDK_LIB_DIR}/VzKernel.dll
            ${SDK_LIB_DIR}/VzLog.dll
            ${SDK_LIB_DIR}/VzNLDetect.dll
            ${SDK_LIB_DIR}/VzNLGraphics.dll
            $<TARGET_FILE_DIR:vizum_test>
    )
endif()
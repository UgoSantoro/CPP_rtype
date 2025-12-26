cmake_minimum_required(VERSION 3.0)
project(r-type)
#add_definitions("-fPIC")
set (CMAKE_CXX_STANDARD 11)

#Compilation
if (UNIX)
    set(CMAKE_CXX_FLAGS "-W -Wall -Wextra -lpthread")
    SET(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -Wl,-rpath -Wl,/usr/lib")
endif()

if (WIN32)
    set(CMAKE_CXX_FLAGS "-EHsc -lpthread")
    SET(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -Wl,-rpath -Wl,/usr/lib")
endif()

include(conan/conanbuildinfo.cmake)
conan_basic_setup(TARGETS)

#File
include_directories(./include)

FILE(GLOB_RECURSE SRCS_CNT client/*.cpp)
FILE(GLOB_RECURSE HDRS_CNT client/include/*.hpp)
FILE(GLOB_RECURSE SRCS_SRV server/*.cpp)
FILE(GLOB_RECURSE HDRS_SRV server/include/*.hpp)

set(CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/cmake" ${CMAKE_MODULE_PATH})

#Library
#find_package(Boost COMPONENTS filesystem serialization iostreams REQUIRED)
#include_directories(${Boost_INCLUDE_DIR})
#find_package(SFML REQUIRED COMPONENTS audio graphics window)
#include_directories(${Boost_INCLUDE_DIR})


include_directories(${CMAKE_INCLUDE_PATH})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/..)

#Executable
add_executable(r-type_client ${SRCS_CNT} ${HDRS_CNT})
add_executable(r-type_server ${SRCS_SRV} ${HDRS_SRV})

#Link Library
if(UNIX)
  target_link_libraries(r-type_client ${CONAN_LIBS})
  target_link_libraries(r-type_server ${CONAN_LIBS})
endif()

if(WIN32)
  target_link_libraries(r-type_client ${CONAN_LIBS})
  target_link_libraries(r-type_server ${CONAN_LIBS})
endif()

#install
if(UNIX)
	install(TARGETS r-type_client DESTINATION bin)
	install(TARGETS r-type_server DESTINATION bin)
endif()

if(WIN32)
	install(TARGETS r-type_client DESTINATION bin)
	install(TARGETS r-type_server DESTINATION bin)
endif()

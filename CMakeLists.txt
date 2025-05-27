cmake_minimum_required (VERSION 3.15)
project (nova-r8-cpp
	VERSION
	0.1.0
	DESCRIPTION
	"Nova r8 C++ Bindings"
	LANGUAGES
	CXX
)

set(CMAKE_INSTALL_PREFIX /usr CACHE PATH "Install path prefix." FORCE)

add_library(${PROJECT_NAME} SHARED
	src/actor.cc
	src/animation.cc
	src/audio.cc
	src/game.cc
	src/material.cc
	src/mat4.cc
	src/scene.cc
	src/vec2.cc
)
target_link_libraries(${PROJECT_NAME} PRIVATE -lnova-r8)
set_target_properties(${PROJECT_NAME} PROPERTIES
	ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/lib
)

include_directories(
	include
)

install(DIRECTORY include/nova-cpp/ DESTINATION ${CMAKE_INSTALL_PREFIX}/include/nova-cpp FILES_MATCHING PATTERN "*.h")
install(TARGETS ${PROJECT_NAME} LIBRARY DESTINATION ${CMAKE_INSTALL_PREFIX}/lib PUBLIC_HEADER DESTINATION ${CMAKE_INSTALL_PREFIX}/include)

add_custom_target(uninstall COMMAND rm -rf ${CMAKE_INSTALL_PREFIX}/include/nova-cpp; rm -rf ${CMAKE_INSTALL_PREFIX}/lib/libnova-r8-cpp*)


cmake_minimum_required (VERSION 3.15)
project (r6-cpp
	VERSION
	0.1.0
	DESCRIPTION
	"r6 C++ Bindings"
	LANGUAGES
	CXX
)

set(CMAKE_INSTALL_PREFIX /usr CACHE PATH "Install path prefix." FORCE)

add_library(${PROJECT_NAME} SHARED
	src/actor_ptr.cc
	src/game.cc
	src/vec2.cc
)
target_link_libraries(${PROJECT_NAME} PRIVATE -lr6)
set_target_properties(${PROJECT_NAME} PROPERTIES
	ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/lib
)

include_directories(
	include
)

install(DIRECTORY include/r6-cpp/ DESTINATION ${CMAKE_INSTALL_PREFIX}/include/r6-cpp FILES_MATCHING PATTERN "*.h")
install(TARGETS ${PROJECT_NAME} LIBRARY DESTINATION ${CMAKE_INSTALL_PREFIX}/lib PUBLIC_HEADER DESTINATION ${CMAKE_INSTALL_PREFIX}/include)

add_custom_target(uninstall COMMAND rm -rf ${CMAKE_INSTALL_PREFIX}/include/r6-cpp; rm -rf ${CMAKE_INSTALL_PREFIX}/lib/libr6-cpp*)


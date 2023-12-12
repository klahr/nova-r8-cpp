cmake_minimum_required (VERSION 3.15)
project (hello
	VERSION
	0.1.0
	DESCRIPTION
	"Hello"
	LANGUAGES
	CXX
)

file(GLOB r6_src_files ${CMAKE_CURRENT_SOURCE_DIR}/../../src/*.*)
foreach (r6_src_file ${r6_src_files})
	list(APPEND src_files ${r6_src_file})
endforeach ()

add_executable(${PROJECT_NAME}
	src/main.cc
	${src_files}
)

find_library(R6_LIBRARY NAMES r6 PATHS /usr/local/lib)
if(R6_LIBRARY)
	target_link_libraries(${PROJECT_NAME} PRIVATE ${R6_LIBRARY})
else()
	target_link_libraries(${PROJECT_NAME} PRIVATE -lr6)
endif()
target_include_directories(${PROJECT_NAME} PUBLIC "../../include")

set_target_properties(${PROJECT_NAME} PROPERTIES
	RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin
)

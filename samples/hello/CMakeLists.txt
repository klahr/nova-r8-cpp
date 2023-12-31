cmake_minimum_required (VERSION 3.15)
project (hello
	VERSION
	0.1.0
	DESCRIPTION
	"Hello"
	LANGUAGES
	CXX
)

file(GLOB nova_src_files ${CMAKE_CURRENT_SOURCE_DIR}/../../src/*.*)
foreach (nova_src_file ${nova_src_files})
	list(APPEND src_files ${nova_src_file})
endforeach ()

add_executable(${PROJECT_NAME}
	src/main.cc
	${src_files}
)

find_library(NOVA_R8_LIBRARY NAMES nova-r8 PATHS /usr/local/lib)
if(NOVA_R8_LIBRARY)
	target_link_libraries(${PROJECT_NAME} PRIVATE ${NOVA_R8_LIBRARY})
else()
	target_link_libraries(${PROJECT_NAME} PRIVATE -lnova-r8)
endif()
target_include_directories(${PROJECT_NAME} PUBLIC "../../include")

set_target_properties(${PROJECT_NAME} PROPERTIES
	RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin
)

cmake_minimum_required(VERSION 3.16)
project(cpp98_03_study CXX)

add_executable(basics_demo src/00_basics.cpp)
add_executable(classes_and_raii_demo src/01_classes_and_raii.cpp)
add_executable(templates_and_stl_demo src/02_templates_and_stl.cpp)
add_executable(polymorphism_and_errors_demo src/03_polymorphism_and_errors.cpp)

set(PRE_CPP11_TARGETS
  classes_and_raii_demo
  templates_and_stl_demo
  polymorphism_and_errors_demo
)

foreach(target ${PRE_CPP11_TARGETS})
  target_compile_options(${target} PRIVATE -std=c++03)
endforeach()

target_compile_features(basics_demo PRIVATE cxx_std_11)

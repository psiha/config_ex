cmake_minimum_required( VERSION 3.20 )
project( config_ex_test LANGUAGES CXX )
enable_testing()

find_package( Boost REQUIRED ) # header-only use (Boost.Config)

add_executable( cc_reg cc_reg.cpp )
target_compile_features( cc_reg PRIVATE cxx_std_17 )
target_include_directories( cc_reg PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/../include" )
target_link_libraries( cc_reg PRIVATE Boost::headers )
add_test( NAME cc_reg COMMAND cc_reg )

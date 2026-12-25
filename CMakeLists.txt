cmake_minimum_required(VERSION 3.31)

project(RomanNumeralConverter
  VERSION 1.0.0
)

option(RNC_BUILD_UTILITIES "Build the rnc executable" ON)
option(RNC_BUILD_TESTING "Enable testing and build tests" ON)

add_subdirectory(RNCLib)

if(RNC_BUILD_UTILITIES)
  add_subdirectory(RNCBin)
endif()

if(RNC_BUILD_TESTING)
  enable_testing()
  add_subdirectory(Tests)
endif()

include(GNUInstallDirs)

install(
  EXPORT RNCTargets
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/RNC
  NAMESPACE RNC::
)

install(
  FILES
    cmake/RNCConfig.cmake
    ${CMAKE_CURRENT_BINARY_DIR}/RNCConfigVersion.cmake
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/RNC
)

include(CMakePackageConfigHelpers)

write_basic_package_version_file(
  ${CMAKE_CURRENT_BINARY_DIR}/RNCConfigVersion.cmake
  COMPATIBILITY ExactVersion
)

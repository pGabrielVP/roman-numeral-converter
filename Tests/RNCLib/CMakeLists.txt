Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.16.1 
)

FetchContent_MakeAvailable(Catch2)

add_executable(testRNC TestRNCLib.cpp)

target_link_libraries(testRNC
  PRIVATE
    Catch2::Catch2WithMain
    RNCLib
)

list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
include(CTest)
include(Catch)
catch_discover_tests(testRNC ADD_TAGS_AS_LABELS)
catch_discover_tests(testRNC
    TEST_SPEC "[.]"
    ADD_TAGS_AS_LABELS
)

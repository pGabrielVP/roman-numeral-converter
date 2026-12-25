add_library(RNCLib INTERFACE)

target_compile_features(RNCLib INTERFACE cxx_std_20)

target_sources(RNCLib
    INTERFACE
        FILE_SET HEADERS
    FILES
        RNCLib.hpp
)

install(
    TARGETS RNCLib
    EXPORT RNCTargets
    DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/RNC
    FILE_SET HEADERS
)

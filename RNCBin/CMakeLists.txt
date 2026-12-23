add_executable(rnc)

target_sources(rnc
    PRIVATE
        Main.cpp
)

target_link_libraries(rnc
    PRIVATE 
        RNCLib
)

install(
    TARGETS rnc
    EXPORT RNCTargets
)

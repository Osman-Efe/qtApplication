cmake_minimum_required(VERSION 3.19)
project(qtApplication LANGUAGES CXX)

find_package(Qt6 6 REQUIRED COMPONENTS Core Network)

qt_standard_project_setup()

qt_add_executable(qtApplication
    main.cpp
    createFile.cpp
    createFile.h
    readFile.cpp
    readFile.h
    writeFile.cpp
    writeFile.h
    time.cpp
    time.h
    ip.cpp
    ip.h
)

target_link_libraries(qtApplication
    PRIVATE
        Qt::Core Qt::Network
)

install(TARGETS qtApplication
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)


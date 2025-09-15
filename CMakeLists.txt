cmake_minimum_required(VERSION 3.16)

project(QT_C_Project15_Guess_the_number LANGUAGES C)

add_executable(QT_C_Project15_Guess_the_number main.c)

include(GNUInstallDirs)
install(TARGETS QT_C_Project15_Guess_the_number
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

cmake_minimum_required(VERSION 4.2)
project(clion_gcc_builtin_avr_mre C)

set(CMAKE_C_STANDARD 23)
set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR avr)
set(CMAKE_C_COMPILER avr-gcc)

set(F_CPU 4000000)
set(MCU avr128db64)

add_definitions(-DF_CPU=${F_CPU})
add_compile_options(-mmcu=${MCU})
add_link_options(-mmcu=${MCU})

add_executable(clion_gcc_builtin_avr_mre main.c)

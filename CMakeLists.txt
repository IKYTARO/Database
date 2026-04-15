cmake_minimum_required(VERSION 3.22)
project(Database)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra")

# Собираем списки файлов
set(CORE_SOURCES
        Core/Database.cpp
        Core/Date.cpp
        Core/Node.cpp
)

set(CORE_HEADERS
        Core/Database.h
        Core/Date.h
        Core/Node.h
)

set(PARSER_SOURCES
        Parser/Parser.cpp
        Parser/Token.cpp
)

set(PARSER_HEADERS
        Parser/Parser.h
        Parser/Token.h
)

set(TEST_SOURCES
        Test/ParserTest.cpp
)

set(TEST_HEADERS
        Test/TestRunner.h
)

# Создаем исполняемый файл
add_executable(Database
        ${CORE_SOURCES}
        ${CORE_HEADERS}
        ${PARSER_SOURCES}
        ${PARSER_HEADERS}
        ${TEST_SOURCES}
        ${TEST_HEADERS}
        main.cpp
)

# Подключаем директории
target_include_directories(Database PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Core
        ${CMAKE_CURRENT_SOURCE_DIR}/Parser
        ${CMAKE_CURRENT_SOURCE_DIR}/Test
)

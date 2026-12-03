
cmake_minimum_required(VERSION 3.21)

project(BotDC)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Buscar DPP instalado mediante vcpkg
find_package(dpp CONFIG REQUIRED)

# Crear el ejecutable
add_executable(bot
    src/main.cpp
    src/bot/comandos.cpp
    src/bot/conectar_vc.cpp
    src/commands/pedo.cpp
    src/commands/recordatorio_uni.cpp
    src/commands/sonido_random.cpp
    src/data/cargar_pedo.cpp
    src/data/img_random.cpp
    src/data/recursos_bot.cpp
    src/data/sabiduria.cpp
    src/utils/utility.cpp
)

target_include_directories(bot PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src/bot"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/commands"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/data"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/utils"
)
target_compile_definitions(bot PRIVATE
    BOT_RESOURCE_DIR="${CMAKE_CURRENT_SOURCE_DIR}/resources"
)

# Enlazar DPP
target_link_libraries(bot PRIVATE dpp::dpp)

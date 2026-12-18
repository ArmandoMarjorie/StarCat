# CMakeList.txt : projet CMake pour StarCat

cmake_minimum_required(VERSION 4.0) 

# C++ 20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

project(StarCat LANGUAGES CXX)

# Activez Rechargement à chaud pour les compilateurs MSVC si cela est pris en charge.
# Généré par Visual Studio.
if(POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

# Telechargement de la SFML
include(FetchContent)
set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)

# Ajoutez une source à l'exécutable de ce projet.
#add_executable(StarCat main.cpp)
file(GLOB_RECURSE GAME_INC_FILES ${PROJECT_SOURCE_DIR}/src/Game/*.h)
file(GLOB_RECURSE GAME_SRC_FILES ${PROJECT_SOURCE_DIR}/src/Game/*.cpp)

add_executable(Game #WIN32
	${GAME_INC_FILES} 
	${GAME_SRC_FILES}
)

target_include_directories(Game PRIVATE 
	"${PROJECT_SOURCE_DIR}/src/Game"
)

# Lien avec la SFML
target_link_libraries(Game PRIVATE
    SFML::Graphics
    SFML::Window
    SFML::Audio
    SFML::System
)

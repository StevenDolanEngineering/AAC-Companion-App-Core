cmake_minimum_required(VERSION 3.15)

if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

# Force toolchain connection mapping
if(NOT DEFINED CMAKE_TOOLCHAIN_FILE)
  set(CMAKE_TOOLCHAIN_FILE "C:/Program Files/Microsoft Visual Studio/18/Community/VC/vcpkg/scripts/buildsystems/vcpkg.cmake" CACHE STRING "" FORCE)
endif()

project("AAC_Companion_App")

# FIXED: Capitalized components to match modern vcpkg requirements (Graphics, Window, System, Audio)
find_package(SFML CONFIG REQUIRED COMPONENTS Graphics Window System Audio)

# Find your source code files safely
file(GLOB SRC_FILES "src/*.cpp")
add_executable(AAC_Companion_App ${SRC_FILES})

target_include_directories(AAC_Companion_App PRIVATE include)

# FIXED: Swapped loose dashes for the formal uppercase modern namespace aliases (SFML::)
target_link_libraries(AAC_Companion_App PRIVATE SFML::Graphics SFML::Window SFML::System SFML::Audio)

if(CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET AAC_Companion_App PROPERTY CXX_STANDARD 20)
endif()

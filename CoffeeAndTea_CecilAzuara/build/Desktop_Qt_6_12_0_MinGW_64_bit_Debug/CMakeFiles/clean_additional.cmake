# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\GymControl_Clase1_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\GymControl_Clase1_autogen.dir\\ParseCache.txt"
  "GymControl_Clase1_autogen"
  )
endif()

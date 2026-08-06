# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles/qtApplication_autogen.dir/AutogenUsed.txt"
  "CMakeFiles/qtApplication_autogen.dir/ParseCache.txt"
  "qtApplication_autogen"
  )
endif()

# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "HeightCalib2\\CMakeFiles\\HeightCalib2_autogen.dir\\AutogenUsed.txt"
  "HeightCalib2\\CMakeFiles\\HeightCalib2_autogen.dir\\ParseCache.txt"
  "HeightCalib2\\HeightCalib2_autogen"
  )
endif()

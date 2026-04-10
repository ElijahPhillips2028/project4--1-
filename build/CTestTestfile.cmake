# CMake generated Testfile for 
# Source directory: C:/Users/elilp/Downloads/project4 (1)/project4
# Build directory: C:/Users/elilp/Downloads/project4 (1)/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(Pathfinder:test-queue "C:/Users/elilp/Downloads/project4 (1)/build/test-queue.exe")
set_tests_properties(Pathfinder:test-queue PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;39;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(SETUP:test00 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze00.png" "output00.png")
set_tests_properties(SETUP:test00 PROPERTIES  FIXTURES_SETUP "TEST0" TIMEOUT "300" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;41;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test00-compare "C:/Users/elilp/Downloads/project4 (1)/build/compare.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/output00.png" "output00.png")
set_tests_properties(Pathfinder:test00-compare PROPERTIES  FIXTURES_REQUIRED "TEST0" RUN_SERIAL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;42;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(SETUP:test01 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze01.png" "output01.png")
set_tests_properties(SETUP:test01 PROPERTIES  FIXTURES_SETUP "TEST1" TIMEOUT "300" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;46;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test01-compare "C:/Users/elilp/Downloads/project4 (1)/build/compare.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/output01.png" "output01.png")
set_tests_properties(Pathfinder:test01-compare PROPERTIES  FIXTURES_REQUIRED "TEST1" RUN_SERIAL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;47;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(SETUP:test02 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze02.png" "output02.png")
set_tests_properties(SETUP:test02 PROPERTIES  FIXTURES_SETUP "TEST2" TIMEOUT "300" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;51;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test02-compare "C:/Users/elilp/Downloads/project4 (1)/build/compare.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/output02.png" "output02.png")
set_tests_properties(Pathfinder:test02-compare PROPERTIES  FIXTURES_REQUIRED "TEST2" RUN_SERIAL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;52;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(SETUP:test03 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze03.png" "output03.png")
set_tests_properties(SETUP:test03 PROPERTIES  FIXTURES_SETUP "TEST3" TIMEOUT "300" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;56;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test03-compare "C:/Users/elilp/Downloads/project4 (1)/build/compare.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/output03.png" "output03.png")
set_tests_properties(Pathfinder:test03-compare PROPERTIES  FIXTURES_REQUIRED "TEST3" RUN_SERIAL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;57;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test-invalid1 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze00_extra_color.png" "output00_extra_color.png")
set_tests_properties(Pathfinder:test-invalid1 PROPERTIES  WILL_FAIL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;61;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test-invalid2 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze00_extra_start.png" "output00_extra_start.png")
set_tests_properties(Pathfinder:test-invalid2 PROPERTIES  WILL_FAIL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;62;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
add_test(Pathfinder:test-invalid3 "C:/Users/elilp/Downloads/project4 (1)/build/pathfinder.exe" "C:/Users/elilp/Downloads/project4 (1)/project4/tests/maze00_no_start.png" "output00_no_start.png")
set_tests_properties(Pathfinder:test-invalid3 PROPERTIES  WILL_FAIL "TRUE" _BACKTRACE_TRIPLES "C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;63;add_test;C:/Users/elilp/Downloads/project4 (1)/project4/CMakeLists.txt;0;")
subdirs("lib")

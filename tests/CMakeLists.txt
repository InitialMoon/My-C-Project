add_executable(tests tests.cpp My-C-Project_t.cpp)
target_link_libraries(tests PUBLIC My-C-Project Catch2::Catch2)

# allow user to run tests with `make test` or `ctest`
catch_discover_tests(tests)

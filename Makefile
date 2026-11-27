CXX = clang++
WARN = -std=c++20 -Wall -Wextra
DEBUG = $(WARN) -g -O0 -fsanitize=address,undefined
RELEASE = $(WARN) -O2

.PHONY: debug release test clean

debug:
	$(CXX) $(DEBUG) tests/test_main.cpp -o engine_debug

release:
	$(CXX) $(RELEASE) tests/test_main.cpp -o engine_release

test:
	$(CXX) $(DEBUG) tests/test_main.cpp -o test_runner
	./test_runner

clean:
	rm -rf engine_debug engine_release test_runner *.dSYM

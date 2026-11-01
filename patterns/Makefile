CXX = c++
CXXFLAGS = -std=c++17 -Wall -Wextra -Werror

SOURCES = $(shell find . -name '*.cpp')
BUILD = build
PROGRAMS = $(patsubst ./%.cpp,$(BUILD)/%,$(SOURCES))

all: $(PROGRAMS)

$(BUILD)/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf $(BUILD)

rebuild: clean all

.PHONY: all clean rebuild

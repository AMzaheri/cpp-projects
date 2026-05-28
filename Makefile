# Compiler settings
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

# Directories
BUILD_DIR = runspace

# Automatically find all .cpp files in basic_projects
SOURCES = $(wildcard basic_projects/*.cpp)
TARGETS = $(SOURCES:basic_projects/%.cpp=$(BUILD_DIR)/%)

all: $(TARGETS)

$(BUILD_DIR)/%: basic_projects/%.cpp
	@mkdir -p $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $< -o $@
	@echo "Compiled: $@"

clean:
	rm -rf $(BUILD_DIR)

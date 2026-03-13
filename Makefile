# Compiler
CXX ?= g++

# Compiler flags
CXXFLAGS ?= -Wall -Wextra -std=c++11 -Iinc

# Directories
SRC_DIRS := src src/cwe
BUILD_DIR := build

# Find all source files (.cpp) in the directories
SRCS := $(foreach dir, $(SRC_DIRS), $(wildcard $(dir)/*.cpp))

# Generate object files list in obj/ directory
OBJS := $(patsubst %.cpp, %.o, $(SRCS))

# Target executable
TARGET := $(BUILD_DIR)/checker 

# Default target
all: $(TARGET)

$(BUILD_DIR):
	@mkdir -p $@

# Linking
$(TARGET): $(OBJS) | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $@

# Compiling each .cpp file into .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up build files
clean:
	@$(RM) -r $(BUILD_DIR)
	@find . -name "*.o" -delete
	@echo "Cleaned up build files."

# Phony targets
.PHONY: all clean

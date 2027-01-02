SOURCE := $(wildcard *.cpp)

CXX_COMPILER := g++
CXX_FLAGS := -std=c++17 -Wall -Wextra

BUILD_DIR := build
TARGET := $(BUILD_DIR)/observer

all: $(TARGET)

$(TARGET): $(SOURCE)
	@mkdir -p $(BUILD_DIR)
	$(CXX_COMPILER) $(CXX_FLAGS) $(SOURCE) -o $(TARGET)

clean:
	@rm -rf $(BUILD_DIR)

rebuild: clean all

.PHONY: all clean rebuild
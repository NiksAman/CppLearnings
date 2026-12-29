
SOURCE := FactoryPattern.cpp

CXX_COMPILER := g++
CXX_FLAGS := -std=c++17 -Wall -Wextra

BUILD_DIR := Build
TARGET := $(BUILD_DIR)/FactoryPattern

all: clean $(TARGET)

$(TARGET): $(SOURCE)
	@mkdir -p $(BUILD_DIR)
	$(CXX_COMPILER) $(CXX_FLAGS) $(SOURCE) -o $(TARGET)

clean:
	@rm -rf $(BUILD_DIR)

.PHONY: all clean

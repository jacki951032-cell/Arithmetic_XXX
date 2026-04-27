CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11
SRC_DIR = src
TEST_DIR = tests
BUILD_DIR = build

APP_TARGET = $(BUILD_DIR)/arithmetic_app
TEST_TARGET = $(BUILD_DIR)/test_arithmetic

all: $(APP_TARGET)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(APP_TARGET): $(BUILD_DIR) $(SRC_DIR)/main.c $(SRC_DIR)/arithmetic.c $(SRC_DIR)/arithmetic.h
	$(CC) $(CFLAGS) $(SRC_DIR)/main.c $(SRC_DIR)/arithmetic.c -o $(APP_TARGET)

$(TEST_TARGET): $(BUILD_DIR) $(TEST_DIR)/test_arithmetic.c $(SRC_DIR)/arithmetic.c $(SRC_DIR)/arithmetic.h
	$(CC) $(CFLAGS) $(TEST_DIR)/test_arithmetic.c $(SRC_DIR)/arithmetic.c -o $(TEST_TARGET)

test: $(TEST_TARGET)
	$(TEST_TARGET)

clean:
	rm -rf $(BUILD_DIR)

.PHONY: all test clean

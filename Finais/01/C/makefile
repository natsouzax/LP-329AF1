CC = gcc
CFLAGS ?= -std=c17 -Wall -Wextra -Wpedantic
LDLIBS += -lm

ifeq ($(OS),Windows_NT)
TARGET = trabalho.exe
REMOVER = cmd /C del /Q
else
TARGET = trabalho
REMOVER = $(RM)
endif

OBJECTS = main-team-9.o functions-team-9.o

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(LDFLAGS) -o $@ $^ $(LDLIBS)

%.o: %.c functions-team-9.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
ifeq ($(OS),Windows_NT)
	$(if $(wildcard $(OBJECTS) $(TARGET)),@$(REMOVER) $(wildcard $(OBJECTS) $(TARGET)),@echo Nenhum ficheiro para remover.)
else
	$(REMOVER) $(OBJECTS) $(TARGET)
endif

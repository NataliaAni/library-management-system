CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I./include
TARGET = library_system.exe
SOURCES = src/book.cpp src/member.cpp src/mylibrary.cpp main.cpp
OBJECTS = \

all: \

\: \
\ \ -o \ \

src/%.o: src/%.cpp include/%.h
\ \ -c \$< -o \$@

main.o: main.cpp include/mylibrary.h include/member.h
\ \ -c main.cpp -o main.o

clean:
del /Q \ \ 2>nul

run: \
.\

.PHONY: all clean run

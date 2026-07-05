# Compiler
CC = g++

# Compile flags
OLEVEL ?= 0
DEBUG ?= 0

CFLAGS = -O$(OLEVEL) -I/usr/local/include
ifeq ($(DEBUG),1)
    CFLAGS += -g
endif

# Link flags
LDFLAGS = -L/usr/local/lib -lcpp

SRCS := $(wildcard *.cpp)
OBJS := $(SRCS:.cpp=.o)

# Goal
GOAL = main

$(GOAL): $(OBJS)
	$(CC) $(OBJS) $(LDFLAGS) -o $@

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(GOAL)

.PHONY: all clean
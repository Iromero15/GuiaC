# Makefile
CC      = gcc
CFLAGS  = -Wall -Wextra -pedantic -std=c11 -MMD -MP
LDFLAGS =
TARGET  = binario

SRCS = list.c type.c main.c
OBJS = $(SRCS:.c=.o)
DEPS = $(OBJS:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) $(LDFLAGS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

-include $(DEPS)

clean:
	rm -f $(OBJS) $(DEPS) $(TARGET)

.PHONY: all clean
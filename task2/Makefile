CC = gcc
CFLAGS = -Wall -Wextra
LIB_NAME = libconvert.so
LIB_OBJS = upper.o lower.o
TARGET = main

all: $(TARGET)

$(TARGET): main.o $(LIB_NAME)
	$(CC) $(CFLAGS) -o $@ main.o -L. -lconvert -Wl,-rpath,.

main.o: main.c convert.h
	$(CC) $(CFLAGS) -c main.c

$(LIB_NAME): $(LIB_OBJS)
	$(CC) -shared -o $@ $^

upper.o: upper.c convert.h
	$(CC) $(CFLAGS) -fPIC -c upper.c

lower.o: lower.c convert.h
	$(CC) $(CFLAGS) -fPIC -c lower.c

clean:
	rm -f *.o $(LIB_NAME) $(TARGET)

.PHONY: all clean

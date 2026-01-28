CC := gcc
CFLAGS := -Wall -Wextra -O2 -I.
AR := ar
ARFLAGS := rcs

LIB := libmymath.a
LIB_OBJS := math.o
APP := calculator
APP_OBJS := main.o

.PHONY: all clean

all: $(APP)

$(LIB): $(LIB_OBJS)
	$(AR) $(ARFLAGS) $@ $^

$(APP): $(APP_OBJS) $(LIB)
	$(CC) $(CFLAGS) -o $@ $(APP_OBJS) -L. -lmymath -lm

%.o: %.c my_math.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(APP) $(LIB) *.o
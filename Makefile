CC      = gcc
CFLAGS  = -std=c11 -Wall -Wextra -O2 -Isrc
TARGET  = student-score
OBJS    = src/main.o src/student.o src/score.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean

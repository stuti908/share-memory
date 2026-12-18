CC = gcc

CFLAGS = -Wall -Wextra
LDFLAGS = -lrt -pthread -lm

OBJFILES = main.o shared-memory-map.o binary-convertor.o

TARGET = rcv

all: $(TARGET)

$(TARGET): $(OBJFILES)
	$(CC) -o $(TARGET) $(OBJFILES) $(LDFLAGS)

main.o: main.c shared-memory-map.h binary-convertor.h icom-structs.h
	$(CC) $(CFLAGS) -c main.c

shared-memory-map.o: shared-memory-map.c shared-memory-map.h icom-structs.h
	$(CC) $(CFLAGS) -c shared-memory-map.c

binary-convertor.o: binary-convertor.c binary-convertor.h
	$(CC) $(CFLAGS) -c binary-convertor.c

clean:
	rm -f *.o $(TARGET)

.PHONY: all clean

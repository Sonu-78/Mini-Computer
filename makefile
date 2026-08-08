CC = gcc
CFLAGS = -Wall

all: simulator

simulator: main.o compiler.o processor.o memory.o data.byte
	$(CC) $(CFLAGS) -o simulator.exe main.o compiler.o processor.o memory.o

createdata.exe: createdata.c
	gcc -Wall -o createdata.exe createdata.c

.PHONY: data.byte
data.byte: createdata.exe
	.\createdata.exe

main.o: main.c compiler.h processor.h memory.h
	$(CC) $(CFLAGS) -c main.c

compiler.o: compiler.c compiler.h
	$(CC) $(CFLAGS) -c compiler.c

processor.o: processor.c processor.h memory.h
	$(CC) $(CFLAGS) -c processor.c

memory.o: memory.c memory.h
	$(CC) $(CFLAGS) -c memory.c

clean:
	del /Q *.o simulator.exe

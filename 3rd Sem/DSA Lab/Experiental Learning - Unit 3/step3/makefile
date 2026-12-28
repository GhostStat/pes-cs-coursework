CC = gcc
CFLAGS = -Wall -Wextra -std=c99

client.exe : client.o heap.o 
	$(CC) client.o heap.o -o client.exe

heap.o : heap.c heap.h 
	$(CC) $(CFLAGS) -c heap.c 

client.o : client.c heap.h 
	$(CC) $(CFLAGS) -c client.c 

clean:
	rm -f *.o client.exe
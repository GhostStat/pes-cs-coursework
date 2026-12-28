client.exe : client.o queue.o dll.o
	gcc client.o queue.o dll.o -o client.exe

client.o : client.c queue.h
	gcc -Wall -c client.c

queue.o : queue.c queue.h dll.h
	gcc -Wall -c queue.c

dll.o : dll.c dll.h
	gcc -Wall -c dll.c

clean:
	rm -f *.o client.exe
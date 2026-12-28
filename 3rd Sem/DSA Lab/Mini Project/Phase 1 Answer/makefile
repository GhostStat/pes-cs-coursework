CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = wordindex
OBJS = client.o trie.o stack.o

ifeq ($(OS),Windows_NT)
	RM = del /Q /F
	CLEAN_FILES = $(OBJS) $(TARGET).exe
else
	RM = rm -f
	CLEAN_FILES = $(OBJS) $(TARGET) $(TARGET).exe
endif

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)

client.o: client.c trie.h
	$(CC) $(CFLAGS) -c client.c

trie.o: trie.c trie.h stack.h
	$(CC) $(CFLAGS) -c trie.c

stack.o: stack.c stack.h trie.h
	$(CC) $(CFLAGS) -c stack.c

run: $(TARGET)
	./$(TARGET) $(FILE)

clean:
	-$(RM) $(CLEAN_FILES)
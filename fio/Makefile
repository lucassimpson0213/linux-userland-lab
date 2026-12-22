CC = gcc
CFLAGS = -g -Wall -Wextra -std=c11
	

atomic: atomic_append.c
	$(CC) $(CFLAGS) atomic_append.c -o atomic_append

test: atomic_append
	./atomic_append sample.txt 1000000 && ./atomic_append sample.txt 1000000

testappend: atomic_append
	./atomic_append sample.txt 1000000 x && ./atomic_append sample.txt 1000000 x

debug: atomic_append 
	gdb --args ./atomic_append sample.txt 100
	
clean:
	rm -f atomic_append && rm sample.txt && touch sample.txt

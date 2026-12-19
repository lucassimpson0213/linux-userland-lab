CC = gcc
CFLAGS = -Wall -Wextra -std=c11
	

atomic: atomic_append.c
	$(CC) $(CFLAGS) atomic_append.c -o atomic_append

test: atomic_append
	./atomic_append sample.txt 100 

testappend: atomic_append
	./atomic_append sample.txt 100 x

	
clean:
	rm -f atomic_append

CC = gcc
CFLAGS = -Wall -Wextra -std=c11
	

atomic: atomic_append.c
	$(CC) $(CFLAGS) atomic_append.c -o atomic_append
	./atomic_append  

test: atomic_append
	echo "hello"
clean:
	rm -f atomic

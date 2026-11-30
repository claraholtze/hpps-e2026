CFLAGS=-Wall -Werror -pedantic -std=c17

test_numlib : test_numlib.c numlib.c numlib.h
	cc $(CFLAGS) -o test_numlib test_numlib.c numlib.c

clean:
	rm test_numlib

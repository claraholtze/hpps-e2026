CC = cc
CFLAGS = -Wall -Werror -pedantic -std=c17

names: names.c record.c
	cc $(CFLAGS) -o names names.c record.c

helloworld: helloworld.c
	cc $(CFLAGS) -o helloworld helloworld.c

clean:
	rm -f names helloworld
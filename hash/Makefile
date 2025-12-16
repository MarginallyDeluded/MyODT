CC=clang
WFLAGS=-c

all: hash_link

%.o: %.h %.c 
	$(CC) $(WFLAGS) $^

hash_link: hash_func.o hash_links.c 
	$(CC) -o $@ $^

clean:
	rm *.o hash_link

CFLAGS=-Wall -c 
CC=gcc
SRC= avl_tree.c avl_test.c 
OBJ= $(SRC:.c=.o)

all: avl 

%.o: %.c %.h 
	$(CC) $(CFLAGS) $< -o $@

avl: $(OBJ)
	$(CC) -o $@ $^

vis: 
	./avl | dot -Tpdf > vis.pdf 

clean:
	rm *.o avl vis.pdf 

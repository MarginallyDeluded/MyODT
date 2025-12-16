CC=gcc
CFLAGS=-Wall -c 
BIN=graph2

SRC=graph_func.c graph2.c queue_func.c 
OBJ=$(SRC:.c=.o)

all: $(BIN)

%.o: %.c %.h 
	$(CC) $(CFLAGS) $< -o $@ 

$(BIN): $(OBJ)  
	$(CC) -o $@ $^

vis: $(BIN)
	./$(BIN) | dot -Tpdf > vis.pdf

clean: 
	rm *.o vis.pdf $(BIN)

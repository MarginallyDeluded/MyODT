CC=gcc
CFLAGS=-Wall -c 
OBJ=queue_test.o queue_func.o  
BINS=queue_test

all: $(BINS)

%.o: %.c
	$(CC) $(CFLAGS) $^ -o $@

$(BINS): $(OBJ)
	$(CC) -o $@ $^

clean: 
	rm *.o $(BINS)

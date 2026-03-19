CC = gcc
CFLAGS = -Wall

lab2: main.o shell_sort.o bin_search.o
	$(CC) $(CFLAGS) -o lab2 main.o shell_sort.o bin_search.o

main.o: main.c table.h
	$(CC) $(CFLAGS) -c main.c

shell_sort.o: shell_sort.c table.h
	$(CC) $(CFLAGS) -c shell_sort.c

bin_search.o: bin_search.c table.h
	$(CC) $(CFLAGS) -c bin_search.c

run: lab2
	./lab2 
	
clean:
	rm -f *.o lab2
myset: myset.o set.o
	gcc -Wall -ansi -pedantic myset.o set.o -o myset

myset.o: myset.c set.h
	gcc -Wall -ansi -pedantic -c myset.c

set.o: set.c set.h
	gcc -Wall -ansi -pedantic -c set.c

clean:
	rm -f *.o myset
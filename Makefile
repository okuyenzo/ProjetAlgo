CFLAGS = -Wall -Wextra -g

all: distributeur
	$(MAKE) clean
	./distributeur

distributeur: main.o interface.o caisse.o stats.o boissons.o
	gcc main.o interface.o caisse.o stats.o boissons.o -o distributeur

main.o: main.c
	gcc $(CFLAGS) -c main.c -o main.o

interface.o: interface.c interface.h
	gcc $(CFLAGS) -c interface.c -o interface.o

caisse.o: caisse.c caisse.h
	gcc $(CFLAGS) -c caisse.c -o caisse.o

stats.o: stats.c stats.h
	gcc $(CFLAGS) -c stats.c -o stats.o

boissons.o: boissons.c boissons.h
	gcc $(CFLAGS) -c boissons.c -o boissons.o

clean:
	rm -f main.o interface.o caisse.o stats.o boissons.o
.PHONY: all clean

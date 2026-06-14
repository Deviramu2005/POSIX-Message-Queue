CC=gcc
CFLAGS=-Wall

all: sender receiver

sender: sender.c
	gcc sender.c -o sender -lrt

receiver: receiver.c
	gcc receiver.c -o receiver -lrt

clean:
	rm -f sender receiver

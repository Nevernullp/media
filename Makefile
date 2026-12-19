CC = gcc
CFLAGS = -std=c11 -Wall -Wextra

media: media.c
	$(CC) $(CFLAGS) media.c -o media


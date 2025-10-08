CC = gcc
CFLAGS = -Wall -O2
OBJ = main.o conway.o
TARGET = conway
PREFIX = $(HOME)/conway-install

# Default build
all: $(TARGET)

# Link object files
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

# Compile source files
main.o: main.c conway.h
	$(CC) $(CFLAGS) -c main.c

conway.o: conway.c conway.h
	$(CC) $(CFLAGS) -c conway.c

# Install target
install: $(TARGET)
	mkdir -p $(PREFIX)/bin
	cp $(TARGET) $(PREFIX)/bin/

# Clean up
clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all install clean

CC = gcc
CFLAGS = -Wall
LDFLAGS = -ldb
SOURCES = _main.c HIGHESTVALUE.c UPPERCASE.c EXCLAMATION.c
OBJECTS = $(SOURCES:.c=.o)
TARGET = main

# Regra principal
all: $(TARGET)

# Como construir o target
$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) $(LDFLAGS) -o $(TARGET)

clean: 
	rm -f $(OBJECTS) $(TARGET)
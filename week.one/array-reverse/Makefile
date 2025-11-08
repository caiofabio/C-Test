CC = gcc
CFLAGS = -Wall -Wextra -pedantic
LDFLAGS = 
SOURCES = array.c
OBJECTS = $(SOURCES:.c=.o)
TARGET = array

# Echo para gerar a mensagem e o @ para omitir comando do terminal
all: $(TARGET)
	@echo "Compilado com sucesso"

$(TARGET): $(OBJECTS)
	$(CC) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(TARGET) $(OBJECTS)
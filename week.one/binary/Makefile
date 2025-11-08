CC = gcc # GCC
CFLAGS = -Wall -D LINUX# Parametros de compilacao
LDFLAGS = #Flags para compilar tpw -lcurl
SOURCES = binary.c #Codigo em C
OBJECTS = $(SOURCES:.c=.o) # Montando os objtos
TARGET = binary # Nome a ser dado

all: $(TARGET) # Comando para compilar

clean: # Comanod para limpar
	rm -f $(OBJECTS) $(TARGET)
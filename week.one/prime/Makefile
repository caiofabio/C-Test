# **CC** e a variavel padrão que representa o **compilador C**.
#- Aqui esta definido como 'gcc', o compilador GNU.
#- Poderia ser 'clang', 'icc', ou outro.
CC = gcc

# **CFLAGS** Opcoes de compilacao passadas ao CC
# Essas três opções servem para garantir código mais limpo e robusto:
#-Wall → ativa muitas advertências úteis.
#-Wextra → ativa ainda mais advertências.
#-pedantic → exige aderência estrita ao padrão da linguagem C (ex: ANSI C ou C99).
CFLAGS = -Wall -Wextra -pedantic

#**LDFLAGS** são **opções passadas ao linker** ('ld'), na fase final de compilação.
#- Esta vazio aqui, mas poderia conter opções como:
#- '-lm' para linkar com a biblioteca matemática,
#- '-L.' para procurar libs locais,
#- '-lpthread', etc.
LDFLAGS =

#**SOURCES** contém a lista dos arquivos .c (código-fonte) do seu projeto.
#- Aqui é apenas sum.c, mas você poderia ter algo como:
#SOURCES = main.c math.c utils.c
SOURCES = prime.c

#**OBJECTS** transforma os '.c' em '.o', criando a lista de arquivos objeto.
#- Isso é uma **substituição de sufixo**:
#- 'sum.c' → 'sum.o'
#- 'main.c utils.c' → 'main.o utils.o'
OBJECTS = $(SOURCES:.c=.o)

#**TARGET**
#- É o nome do executável final a ser gerado.
#- Aqui, será sum
#- Se fosse um projeto maior, poderia ser meu_programa, calculadora, etc.
TARGET = prime

all: $(TARGET)

# Regra para limpeza
clean:                                  
	rm -f $(OBJECTS) $(TARGET)
CC = gcc
TARGET = main
CFLAGS = -Wall -Wextra -pedantic -std=c11

SRCS = main.c soma.c subtrai.c multiplicacao.c divisao.c modulo.c potencia.c
OBJS = $(SRCS:.c=.o)

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET)

main.o: main.c soma.h subtrai.h multiplicacao.h divisao.h modulo.h potencia.h
soma.o: soma.c soma.h
subtrai.o: subtrai.c subtrai.h
multiplicacao.o: multiplicacao.c multiplicacao.h
divisao.o: divisao.c divisao.h
modulo.o: modulo.c modulo.h
potencia.o: potencia.c potencia.h

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

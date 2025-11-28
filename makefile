CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c99
TARGET = ted

OBJS = main.o \
       arena.o chao.o \
       circulo.o retangulo.o linha.o tetxto.o \
       fila.o pilha.o \
       criarsvg.o criartxt.o geo.o qry.o \
       movimento.o disparador.o colisao.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)
.PHONY: clean
run: $(TARGET)
	./$(TARGET)
.PHONY: run
debug: CFLAGS += -g
debug: $(TARGET)
.PHONY: debug
valgrind: debug
	valgrind --leak-check=full ./$(TARGET)
.PHONY: valgrind
test: $(TARGET)
	./$(TARGET) < input.txt > output.txt
.PHONY: test test
all: clean $(TARGET)
.PHONY: all
rebuild: clean all
.PHONY: rebuild
install: $(TARGET)
	cp $(TARGET) /usr/local/bin/
.PHONY: install
uninstall:
	rm -f /usr/local/bin/$(TARGET)
.PHONY: uninstall
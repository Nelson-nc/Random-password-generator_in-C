CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c17

SRCDIR = src
OBJDIR = obj
BINDIR = bin

TARGET = $(BINDIR)/genpass

SOURCES = $(SRCDIR)/main.c

OBJECTS = $(OBJDIR)/main.o

all: $(TARGET)

$(TARGET): $(OBJECTS) | $(BINDIR)
	$(CC) $(FLAGS) -o $@ $^

$(OBJDIR)/main.o: $(SRCDIR)/main.c | $(OBJDIR)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BINDIR) $(OBJDIR)

.PHONY: all clear

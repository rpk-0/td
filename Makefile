CC=gcc

CCFLAGS= -s -I include -Wall
LDFLAGS= -lX11 -lm

SRCDIR=src
BLDDIR=build

SRCS=$(wildcard $(SRCDIR)/*.c)
OBJS=$(patsubst $(SRCDIR)/%.c, $(BLDDIR)/%.o, $(SRCS))

BIN=game

all: $(BIN)

$(BLDDIR)/%.o: $(SRCDIR)/%.c
	@mkdir -p $(BLDDIR)
	$(CC) $(CCFLAGS) -c $< -o $@

$(BIN): $(OBJS)
	$(CC) $^ -o $@ $(CCFLAGS) $(LDFLAGS)

clean:
	rm -rf $(BIN) $(BLDDIR)

run:
	./$(BIN)

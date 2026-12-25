TARGET = ArabHub
OBJS = main.o

CC = clang
CFLAGS = -c
LDFLAGS =

all: $(TARGET).elf

$(TARGET).elf: $(OBJS)
	$(CC) $(OBJS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(OBJS) $(TARGET).elf

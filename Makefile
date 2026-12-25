TARGET = ArabHub
OBJS = main.o

CC = clang
CFLAGS = -target x86_64-pc-freebsd-elf -fPIC -funwind-tables -I$(OO_PS4_TOOLCHAIN)/include
LDFLAGS = -target x86_64-pc-freebsd-elf -fuse-ld=lld -L$(OO_PS4_TOOLCHAIN)/lib -lSceLibcInternal -lkernel -lSceVideoOut -lSceUserService

all: $(TARGET).elf

$(TARGET).elf: $(OBJS)
	$(CC) $(OBJS) -o $@ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET).elf
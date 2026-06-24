CC      = gcc
CFLAGS  = -O2 -pthread -Wno-unused-parameter -Wno-unused-result -Wno-stringop-truncation
LIBS    = -lpam -lpthread -lcrypt

TARGET  = daemon_so2
SRC     = daemon.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC) $(LIBS)

clean:
	rm -f $(TARGET)

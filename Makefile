CC = gcc
CFLAGS = -Wall -Wextra -std=c99
LDFLAGS = 

TARGET = main
SOURCES = main.c munit.c

all: $(TARGET)

$(TARGET):	$(SOURCES)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCES) $(LDFLAGS)

clean:	
	rm -f $(TARGET)

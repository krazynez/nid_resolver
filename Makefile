TARGET = nid_resolver
OBJS = $(TARGET).o
LIBS = -lcrypto


all:
	$(CC) -c $(TARGET).c -o $(OBJS)
	$(CC) $(OBJS) $(LIBS) -o $(TARGET)

clean:
	-rm -f *.o $(TARGET)

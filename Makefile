cc=gcc
CFLAGS=-Wall -Wextra -g

TARGET=index
SRC=index.c

${TARGET}: ${SRC}
	${cc} ${CFLAGS} -o ${TARGET} ${SRC}

run: ${TARGET}
	./${TARGET}

clean:
	rm -f $(TARGET)
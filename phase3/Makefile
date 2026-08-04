# Compiler and tools
CC = g++
LEX = flex
YACC = bison

# Output executable name
TARGET = parser

# Source files
LEX_SRC = miniL.lex
YACC_SRC = miniL.y

# Generated files
LEX_GEN = lex.yy.c
YACC_GEN_C = miniL.tab.c
YACC_GEN_H = miniL.tab.h

# Compiler flags
CFLAGS = -Wall -g

# Libraries (-lfl is for flex)
LIBS = -lfl

# Default rule
all: $(TARGET)

# Link the final executable
$(TARGET): $(LEX_GEN) $(YACC_GEN_C)
	$(CC) $(CFLAGS) -o $(TARGET) $(LEX_GEN) $(YACC_GEN_C) $(LIBS)

# Generate lexer C file (depends on the parser header)
$(LEX_GEN): $(LEX_SRC) $(YACC_GEN_H)
	$(LEX) $(LEX_SRC)

# Generate parser C and H files
$(YACC_GEN_C) $(YACC_GEN_H): $(YACC_SRC)
	$(YACC) -d $(YACC_SRC)

# Clean up generated files
clean:
	rm -f $(TARGET) $(LEX_GEN) $(YACC_GEN_C) $(YACC_GEN_H)

# Phony targets
.PHONY: all clean
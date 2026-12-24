CC = gcc
CFLAGS = -Wall -Wextra -g -I.
LDLIBS = -lcunit

SRC = fonctions.c add_int.c
TEST = test_sujet.c

.PHONY: all test coverage clean

all: test_sujet

test_sujet: $(TEST) $(SRC) fonctions.h add_int.h
	$(CC) $(CFLAGS) -o $@ $(TEST) $(SRC) $(LDLIBS)

test: test_sujet
	./test_sujet

coverage:
	rm -rf coverage coverage.info
	rm -f test_sujet *.gcno *.gcda *.gcov
	$(CC) $(CFLAGS) --coverage -o test_sujet $(TEST) $(SRC) $(LDLIBS)
	./test_sujet
	lcov --capture --directory . --exclude '*/test_sujet.c' \
		--output-file coverage.info
	genhtml coverage.info --output-directory coverage
	lcov --summary coverage.info
	rm -f test_sujet *.gcno *.gcda

clean:
	rm -rf coverage coverage.info
	rm -f test_sujet *.gcno *.gcda *.gcov

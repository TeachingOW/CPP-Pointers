all: a.cpp b.cpp
	g++ a.cpp -o a
	g++ b.cpp -o b
clean:
	rm -fr a b	
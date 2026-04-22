CXX ?= g++
CXXFLAGS ?= -O2 -std=c++17 -pipe -static-libstdc++ -static-libgcc

all: code

code: main.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	rm -f code

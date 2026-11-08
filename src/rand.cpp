#include <random>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
int main() {
	std::mt19937 gen = std::mt19937();
	std::mt19937_64 gen_64 = std::mt19937_64();
	for (size_t i = 1; i < 10000; i++) {
		gen();
		gen_64();
	}
	char buf1[30] = "";
	char buf2[30] = "";
	sprintf(buf1, "%lx\n", gen());
	sprintf(buf2, "%lx\n", gen_64());
	write(2, buf1, strlen(buf1));
	write(2, buf2, strlen(buf2));
}
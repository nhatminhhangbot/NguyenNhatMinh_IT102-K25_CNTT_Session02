#include <stdio.h>

int main() {
	// short: so nguyen ngan, kich thuoc nho hon int (thuong 2 byte)
    short s = -12345;
    
    // int: so nguyen co dau, kieu du lieu so nguyen co kich thuoc mac dinh (thuong 4 byte)
    int i = 123456;

    // long: so nguyen lon hon hoac bang int (thuong 4 hoac 8 byte tuy he thong)
    long l = 123456789L;

    // long long: so nguyen rat lon, lon hon long (thuong 8 byte)
    long long ll = 123456789012345LL;

    // unsigned short: so nguyen duong ngan, khong co dau, gia tri >= 0 (thuong 0 -> 65535)
    unsigned short us = 65000;

    // unsigned int: so nguyen duong, khong co dau, lon hon unsigned short
    unsigned int ui = 4000000000U;

    // unsigned long: so nguyen duong lon, khong co dau
    unsigned long ul = 4000000000UL;

    // unsigned long long: so nguyen duong rat lon, khong co dau
    unsigned long long ull = 18446744073709551615ULL;

    // char: kieu ky tu, dung de luu mot ky tu hoac mot so nho (thuong 1 byte)
    char c = 'A';

    // In ra gia tri cua cac bien
    printf("short: %d\n", s);
    printf("int: %d\n", i);
    printf("long: %ld\n", l);
    printf("long long: %lld\n", ll);
    printf("unsigned short: %hu\n", us);
    printf("unsigned int: %u\n", ui);
    printf("unsigned long: %lu\n", ul);
    printf("unsigned long long: %llu\n", ull);
    printf("char: %c\n", c);

    return 0;
}

#include <stdio.h>
#include <limits.h>

//변수 선언과 연산--------------------------------------------------

//int main() {
//	int a = 10; 
//	int b = 4;
//	
//	printf("더하기 %d\n", a + b);
//	printf("빼기 %d\n", (a - b >= 0) ? a - b : 0);
//	printf("곱하기 %d\n", a * b);
//	return 0;
//}

//int main() {
//    int a = 12, b = 5;
//
//    printf("더하기 %d\n", a + b);
//    printf("빼기 %d\n", (a - b >= 0) ? a - b : 0);
//    printf("곱하기 %d\n", a * b);
//
//    return 0;
//}

//int main() {
//    int n1 = 10, n2 = 20, n3 = 30;
//    printf("%d %d %d\n", n1, n2, n3);
//    return 0;
//}
//
//int main() {
//    int x = 7, y = 2;
//    printf("%d\n", x * y);
//    return 0;
//}
//
//int main() {
//    int num = 50;
//    printf("%d\n", num);
//    return 0;
//}
//
//int main() {
//    int a = 20, b = 4;
//    printf("%d\n", a / b);
//    return 0;
//}

//자료형 범위 (char, int 등)--------------------------------------------------

//int main() {
//    printf("%d %d %d\n", CHAR_MIN, SHRT_MIN, INT_MIN);
//    return 0;
//}
//
//int main() {
//    printf("%d\n", INT_MAX);
//    return 0;
//}
//
//int main() {
//    printf("%u\n", UINT_MAX);
//    return 0;
//}
//
//int main() {
//    printf("%lld %lld\n", LLONG_MIN, LLONG_MAX);
//    return 0;
//}
//
//int main() {
//    printf("%d\n", CHAR_MAX);
//    return 0;
//}
//int main() {
//	int num1;
//	int num2;
//	int num3;
//
//	num1 = 10;
//	num2 = 20;
//	num3 = 30;
//
//	printf("%d %d %d\n", num1, num2, num3);
//		
//return 0;
//}

//int main() {
//	char num1 = 128;
//	unsigned char num2 = 256;
//
//	printf("%d %u\n", num1, num2);
//	return 0;
//}

//sizeof 연산자--------------------------------------------

//int main() {
//    int a;
//    printf("%d\n", sizeof(a));
//    return 0;
//}
//
//int main() {
//    printf("%d %d %d\n",
//        sizeof(char),
//        sizeof(short),
//        sizeof(int)
//    );
//    return 0;
//}
//
//int main() {
//    printf("%d %d\n",
//        sizeof(long),
//        sizeof(long long)
//    );
//    return 0;
//}
//
//int main() {
//    int num = 0;
//    printf("%d\n", sizeof num);
//    return 0;
//}
//
//
//int main() {
//    printf("%d %d %d %d %d\n",
//        sizeof(char),
//        sizeof(short),
//        sizeof(int),
//        sizeof(long),
//        sizeof(long long)
//    );
//    return 0;
//}
//int main() {
//	int num1 = 0;
//	int size;
//
//	size = sizeof num1;
//	printf("num1의 크기: %d\n", size);
//
//	return 0;
//}

//int main() {
//	printf("char; %d, short: %d, int: %d, long: %d, long %d\n",
//	sizeof(char),
//	sizeof(short),
//	sizeof(int),
//	sizeof(long),
//	sizeof(long long)
//	);
//	return 0;
//}

//int main() {
//	int num1 = 0;
//	int size;
//
//	size = sizeof num1;
//
//	printf("num1의 크기 %d\n", size);
//
//	return 0;
//}

//오버플로우------------------------------------------------------

//int main() {
//    int a = INT_MAX + 1;
//    printf("%d\n", a);
//    return 0;
//}
//
//int main() {
//    unsigned char a = UCHAR_MAX + 1;
//    printf("%u\n", a);
//    return 0;
//}
//
//int main() {
//    unsigned int a = UINT_MAX + 1;
//    printf("%u\n", a);
//    return 0;
//}
//
//
//int main() {
//    long long a = LLONG_MAX + 1;
//    printf("%lld\n", a);
//    return 0;
//}
//int main() {
//	char num1 = CHAR_MIN;
//	short num2 = SHRT_MIN;
//	int num3 = INT_MIN;
//	long num4 = LONG_MIN;
//	long long num5 = LLONG_MIN;
//
//	printf("%d %d %d %ld %lld\n", num1, num2, num3, num4, num5);
//
//	return 0;
//}

//int main() {
//	char num1 = CHAR_MAX + 1;
//	short num2 = SHRT_MAX + 1;
//	int num3 = INT_MAX + 1;
//	long long num4 = LLONG_MAX + 1;
//
//	printf("%d %d %d %lld\n", num1, num2, num3, num4);
//
//	unsigned char num5 = UCHAR_MAX + 1;
//	unsigned short num6 = USHRT_MAX + 1;
//	unsigned int num7 = UINT_MAX + 1;
//	unsigned long long num8 = ULLONG_MAX + 1;
//
//	printf("%u %u %u %llu\n", num5, num6, num7, num8);
//	return 0;
//}
//int main()
//{
//    printf("char min = %d\n", CHAR_MIN);
//    printf("char max = %d\n", CHAR_MAX);
//
//    printf("unsigned char max = %u\n\n", UCHAR_MAX);
//
//    printf("short min = %d\n", SHRT_MIN);
//    printf("short max = %d\n", SHRT_MAX);
//
//    printf("unsigned short max = %u\n\n", USHRT_MAX);
//
//    printf("int min = %d\n", INT_MIN);
//    printf("int max = %d\n", INT_MAX);
//
//    printf("unsigned int max = %u\n\n", UINT_MAX);
//
//    printf("long min = %ld\n", LONG_MIN);
//    printf("long max = %ld\n", LONG_MAX);
//
//    printf("unsigned long max = %lu\n\n", ULONG_MAX);
//
//    printf("long long min = %lld\n", LLONG_MIN);
//    printf("long long max = %lld\n", LLONG_MAX);
//
//    printf("unsigned long long max = %llu\n", ULLONG_MAX);
//
//    return 0;
//}

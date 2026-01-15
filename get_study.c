#include <stdio.h>
#include <limits.h>


//Hello world! 출력하기------------------------------------------------------------------------------------
//int main() {
//    printf("Hello, world!"); // 문자 출력
//    return 0;
//}
// 
// 
// 조건신---------------------------------------------------------------------------------------------------
// 
//int main() {
//    int num = -5;          // 비교할 정수 값
//
//    if (num > 0)           // num이 0보다 크면
//        printf("양수\n");  // 양수 출력
//    else                   // 그렇지 않으면
//        printf("양수 아님\n");
//
//    return 0;              // 프로그램 종료
//}
// 
//int main() {
//    int num = 7;               // 정수 값 저장
//
//    if (num % 2 == 0)          // 2로 나눈 나머지가 0이면
//        printf("짝수\n");
//    else
//        printf("홀수\n");
//
//    return 0;
//}
//
//int main() {
//    int a = 10, b = 20;        // 두 정수 선언
//
//    if (a > b)                 // a가 b보다 크면
//        printf("%d\n", a);
//    else
//        printf("%d\n", b);
//
//    return 0;
//}
//
//int main() {
//    int a = 3, b = 5;          // 두 정수 선언
//
//    // 조건이 참이면 a, 거짓이면 b 출력
//    printf("%d\n", (a > b) ? a : b);
//
//    return 0;
//}
//
//int main() {
//    int score = 75;            // 점수 저장
//
//    if (score >= 60)           // 60점 이상이면
//        printf("합격\n");
//    else
//        printf("불합격\n");
//
//    return 0;
//}
//
//int main() {
//    int score = 100;           // 점수 저장
//
//    if (score == 100)          // 점수가 100이면
//        printf("만점\n");
//    else
//        printf("만점 아님\n");
//
//    return 0;
//}
//
//int main() {
//    int a = 10, b = 20, c = 15;
//
//    if (a >= b && a >= c)      // a가 가장 크면
//        printf("%d\n", a);
//    else if (b >= a && b >= c)// b가 가장 크면
//        printf("%d\n", b);
//    else                       // 나머지는 c
//        printf("%d\n", c);
//
//    return 0;
//}
//
//int main() {
//    int num = 0;
//
//    if (num == 0)              // num이 0이면
//        printf("0이다\n");
//    else
//        printf("0 아니다\n");
//
//    return 0;
//}
//
//int main() {
//    int num = -10;
//
//    // num이 음수면 -num, 아니면 num
//    printf("%d\n", (num < 0) ? -num : num);
//
//    return 0;
//}
//
//int main() {
//    int a = 10, b = 0;
//
//    if (b != 0)                // b가 0이 아니면
//        printf("%d\n", a / b);
//    else
//        printf("0으로 나눌 수 없음\n");
//
//    return 0;
//}
//
//int main() {
//    char ch = 'A';
//
//    if (ch >= 'A' && ch <= 'Z') // 대문자 범위 확인
//        printf("대문자\n");
//    else
//        printf("대문자 아님\n");
//
//    return 0;
//}
//
//int main() {
//    char ch = 'k';
//
//    if (ch >= 'a' && ch <= 'z') // 소문자 범위 확인
//        printf("소문자\n");
//    else
//        printf("소문자 아님\n");
//
//    return 0;
//}
//
//int main() {
//    int year = 2026;
//
//    if (year % 4 == 0)          // 4로 나누어 떨어지면
//        printf("윤년\n");
//    else
//        printf("윤년 아님\n");
//
//    return 0;
//}
//
//int main() {
//    int score = 55;
//
//    if (score >= 80)            // 80 이상
//        printf("합격\n");
//    else if (score >= 60)       // 60 이상
//        printf("재시험\n");
//    else                        // 나머지
//        printf("탈락\n");
//
//    return 0;
//}
//
//
//int main() {
//    int score = 70;
//
//    // 조건식으로 합격 여부 출력
//    printf("%s\n", (score >= 60) ? "합격" : "불합격");
//
//    return 0;
//}

//변수 선언과 연산-----------------------------------------------------------------------------------------
// int main() {
//	int a = 10;  // 정수형 변수 a에 10 저장
//	int b = 4;	// 정수형 변수 b에 4 저장
//	
//	printf("더하기 %d\n", a + b); // a와 b를 더한 결과를 출력
//	printf("빼기 %d\n", (a - b >= 0) ? a - b : 0); // a - b가 0 이상이면 a - b 실행, 아니면 0 출력
//	printf("곱하기 %d\n", a * b); // a와 b를 곱한 결과를 출력
//	return 0;   // 프로그램 정상 종료
//}
  
// int main() { 
//    int a = 12, b = 5; // 정수형 변수 a에 12, b에 5 저장
//
//    printf("더하기 %d\n", a + b); // a + b 결과 출력
//    printf("빼기 %d\n", (a - b >= 0) ? a - b : 0); // a - b가 0 이상일 때만 결과 출력, 아니면 0
//    printf("곱하기 %d\n", a * b); // a * b 결과 출력
//
//    return 0;
//}
  
// int main() {
//    int n1 = 10, n2 = 20, n3 = 30;  // 정수형 변수 n1, n2, n3 선언하고 값 저장
//    printf("%d %d %d\n", n1, n2, n3);  // 세 변수 값을 순서대로 출력
//    return 0;
//}
//
// int main() {
//    int x = 7, y = 2; // 정수형 변수 x에 7, y에 2 저장
//    printf("%d\n", x * y); // x와 y를 곱한 결과 출력
//    return 0;
//}
//
// int main() {
//    int num = 50; // 정수형 변수 num에 50 저장
//    printf("%d\n", num); // num 값 출력
//    return 0;
//}
//
// int main() {
//    int a = 20, b = 4; // 정수형 변수 a에 20, b에 4 저장
//    printf("%d\n", a / b); // a를 b로 나눈 몫 출력 (정수 나눗셈)
//    return 0;
//}

//자료형 범위 (char, int 등)-------------------------------------------------------------------------------

// int main() {
//    printf("%d %d %d\n", CHAR_MIN, SHRT_MIN, INT_MIN); // char, short, int 자료형의 최소값을 출력
//    return 0;
//}
//
// int main() {
//    printf("%d\n", INT_MAX); // int 자료형이 표현할 수 있는 최대값 출력
//    return 0;
//}
//
// int main() {
//    printf("%u\n", UINT_MAX); // unsigned int 자료형의 최대값 출력 (음수 없음)
//    return 0;
//}
//
// int main() {
//    printf("%lld %lld\n", LLONG_MIN, LLONG_MAX);  // long long 자료형의 최소값과 최대값 출력
//    return 0;
//}
//
// int main() {
//    printf("%d\n", CHAR_MAX); // char 자료형이 표현할 수 있는 최대값 출력
//    return 0;
//}
// int main() {
//	int num1; // 정수형 변수 num1 선언
//	int num2; // 정수형 변수 num2 선언
//	int num3; // 정수형 변수 num3 선언
//
//	num1 = 10; // num1에 10 저장
//	num2 = 20; // num2에 20 저장
//	num3 = 30; // num3에 30 저장
// 
//	printf("%d %d %d\n", num1, num2, num3);  // 세 변수 값을 순서대로 출력
//		
//return 0;
//}

// int main() {
//	char num1 = 128;  // char 범위를 초과한 값 저장 (오버플로우 발생)
//	unsigned char num2 = 256;  // unsigned char 범위를 초과한 값 저장 (오버플로우 발생)
//
//	printf("%d %u\n", num1, num2); // 오버플로우된 결과 출력
//	return 0;
//}

//sizeof 연산자----------------------------------------------------------------------------------------------------

// int main() {
//    int a; // 정수형 변수 a 선언
//    printf("%d\n", sizeof(a)); // 변수 a의 메모리 크기(byte 단위)를 출력
//    return 0;
//}
//
//int main() {
//    printf("%d %d %d\n", // char, short, int 자료형의 크기를 출력
//        sizeof(char), // char 크기
//        sizeof(short), // short 크기
//        sizeof(int) // int 크기
//    );
//    return 0;
//}
//
//int main() {
//    printf("%d %d\n", // long과 long long 자료형의 크기를 출력
//        sizeof(long),
//        sizeof(long long)
//    );
//    return 0;
//}
//
//int main() {
//    int num = 0; // 정수형 변수 num 선언과 초기화
//    printf("%d\n", sizeof num); // sizeof는 변수에 대해 괄호 없이 사용 가능
//    return 0;
//}
//
//
//int main() {
//    printf("%d %d %d %d %d\n", // 각 정수 자료형의 크기를 한 줄로 출력
//        sizeof(char), // char 크기
//        sizeof(short), // short 크기
//        sizeof(int), // int 크기
//        sizeof(long), // long 크기
//        sizeof(long long) // long long 크기
//    );
//    return 0;
//}
//int main() {
//	int num1 = 0; // 정수형 변수 num1 선언 및 초기화
//	int size; // 크기를 저장할 변수 size 선언
//
//	size = sizeof num1; // num1의 크기를 size에 저장
//	printf("num1의 크기: %d\n", size); // size에 저장된 num1의 크기 출력
//
//	return 0;
//}

//int main() {
//	printf("char; %d, short: %d, int: %d, long: %d, long %d\n",  // 각 자료형의 크기를 보기 좋게 출력
//	sizeof(char), // char 크기
//	sizeof(short), // short 크기
//	sizeof(int), // int 크기
//	sizeof(long), // long 크기
//	sizeof(long long) // long long 크기
//	);
//	return 0;
//}

//int main() {
//	int num1 = 0; // 정수형 변수 num1 선언하고 0으로 초기화
//	int size; // 크기를 저장할 정수형 변수 size 선언
//
//	size = sizeof num1;  // num1이 차지하는 메모리 크기(byte)를 size에 저장
//
//	printf("num1의 크기 %d\n", size); // num1의 메모리 크기를 출력
//
//	return 0;
//}

//오버플로우------------------------------------------------------------------------------------------------------------

//int main() {
//    int a = INT_MAX + 1; // int가 가질 수 있는 최대값에 1을 더함 → 오버플로우 발생
//    printf("%d\n", a); // 오버플로우된 결과 출력 (보통 INT_MIN으로 돌아감)
//    return 0;
//}
//
//int main() {
//    unsigned char a = UCHAR_MAX + 1;  // unsigned char 최대값(255)에 1을 더함
//    printf("%u\n", a); // 범위를 넘어서서 0으로 돌아간 값 출력
//    return 0; 
//}
//
//int main() {
//    unsigned int a = UINT_MAX + 1; // unsigned int 최대값에 1을 더함
//    printf("%u\n", a); // 0으로 돌아간 결과 출력
//    return 0;
//}
//
//
//int main() {
//    long long a = LLONG_MAX + 1;  // long long 최대값에 1을 더함 → 오버플로우
//    printf("%lld\n", a); // 오버플로우된 값 출력
//    return 0;
//}
//int main() {
//	char num1 = CHAR_MIN; // char 자료형 최소값 저장
//	short num2 = SHRT_MIN; // short 자료형 최소값 저장
//	int num3 = INT_MIN;  // int 자료형 최소값 저장
//	long num4 = LONG_MIN; // long 자료형 최소값 저장
//	long long num5 = LLONG_MIN; // long long 자료형 최소값 저장
//
//	printf("%d %d %d %ld %lld\n", num1, num2, num3, num4, num5); // 각 변수의 최소값 출력
//
//	return 0;
//}

//int main() {
//	char num1 = CHAR_MAX + 1; // char 자료형의 최대값에 1을 더함 -> 범위 초과(오버플로우)
//	short num2 = SHRT_MAX + 1; // short 자료형의 최대값에 1을 더함 -> 오버플로우
//	int num3 = INT_MAX + 1; // int 자료형의 최대값에 1을 더함 -> 오버플로우
//	long long num4 = LLONG_MAX + 1; // long long 자료형의 최대값에 1을 더함 -> 오버플로우
//
//	printf("%d %d %d %lld\n", num1, num2, num3, num4); // 오버플로우로 인해 변한 signed 값들을 출력
//
//	unsigned char num5 = UCHAR_MAX + 1; // unsigned char 최대값에 1을 더함 -> 0으로 돌아감
//	unsigned short num6 = USHRT_MAX + 1; // unsigned short 최대값에 1을 더함 -> 0으로 돌아감
//	unsigned int num7 = UINT_MAX + 1; // unsigned int 최대값에 1을 더함 -> 0으로 돌아감
//	unsigned long long num8 = ULLONG_MAX + 1; // unsigned long long 최대값에 1을 더함 -> 0으로 돌아감
//
//	printf("%u %u %u %llu\n", num5, num6, num7, num8); // unsigned 오버플로우 결과 출력
//	return 0;
//}

//int main() {
//    printf("char min = %d\n", CHAR_MIN); // char 최소값 출력
//    printf("char max = %d\n", CHAR_MAX); // char 최대값 출력
//
//    printf("unsigned char max = %u\n\n", UCHAR_MAX); // unsigned char 최대값 출력
//
//    printf("short min = %d\n", SHRT_MIN); // short 최소값 출력
//    printf("short max = %d\n", SHRT_MAX); // short 최대값 출력
//
//    printf("unsigned short max = %u\n\n", USHRT_MAX); // unsigned short 최대값 출력
//
//    printf("int min = %d\n", INT_MIN); // int 최소값 출력
//    printf("int max = %d\n", INT_MAX); // int 최대값 출력
// 
//    printf("unsigned int max = %u\n\n", UINT_MAX); // unsigned int 최대값 출력
//
//    printf("long min = %ld\n", LONG_MIN); // long 최소값 출력
//    printf("long max = %ld\n", LONG_MAX); // long 최대값 출력
//
//    printf("unsigned long max = %lu\n\n", ULONG_MAX); // unsigned long 최대값 출력
//
//    printf("long long min = %lld\n", LLONG_MIN); // long long 최소값 출력
//    printf("long long max = %lld\n", LLONG_MAX); // long long 최대값 출력
//
//    printf("unsigned long long max = %llu\n", ULLONG_MAX); // unsigned long long 최대값 출력
//
//    return 0;
//}

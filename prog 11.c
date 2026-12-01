/* Standard headers are unavailable to IntelliSense; declare the required
    functions explicitly so this file remains self-contained. */
int printf(const char *format, ...);
int scanf(const char *format, ...);

int main() {
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum = %d", sum);

    return 0;
}
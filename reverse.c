int reverse(int n) {
    int reversed = 0;
    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    return reversed;
}
int main() {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);

    int reversedNumber = reverse(number);
    printf("Reversed number: %d\n", reversedNumber);

    return 0;
}
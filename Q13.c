#include <stdio.h>

int main() {
    double bytes, kilobytes, megabytes, gigabytes;

    printf("Enter size in bytes: ");
    scanf("%lf", &bytes);


    kilobytes = bytes / 1024;
    megabytes = kilobytes / 1024;
    gigabytes = megabytes / 1024;

    printf("\n%.2lf Bytes = %.2lf KB\n", bytes, kilobytes);
    printf("%.2lf Bytes = %.2lf MB\n", bytes, megabytes);
    printf("%.2lf Bytes = %.2lf GB\n", bytes, gigabytes);

    return 0;
}

#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char sth[] = "Tran Minh Duc 19/03/2007@";
    int count = 0;
    int i;

    printf("Chuoi khai bao la: %s\n", sth);

    for (i = 0; i < strlen(sth); i++) {
        if ((sth[i] >= 'A' && sth[i] <= 'Z') || (sth[i] >= 'a' && sth[i] <= 'z')) {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}


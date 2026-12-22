#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_valid_password(const char *pwd) {
    size_t len = strlen(pwd);
    if (len < 8 || len > 20) {
        return 0;
    }
    int has_upper = 0, has_lower = 0, has_digit = 0, has_special = 0;

    for (size_t i = 0; i < len; i++) {
        unsigned char ch = (unsigned char)pwd[i];

        if (isspace(ch)) {
            return 0;
        } else if (isupper(ch)) {
            has_upper = 1;
        } else if (islower(ch)) {
            has_lower = 1;
        } else if (isdigit(ch)) {
            has_digit = 1;
        } else {
            has_special = 1;
        }
    }
    return has_upper && has_lower && has_digit && has_special;
}
int main(void) {
    char password[256];

    if (fgets(password, sizeof(password), stdin) == NULL) {
        return 0;
    }
    // Remove trailing newline if present
    password[strcspn(password, "\r\n")] = '\0';

    printf("%s\n", is_valid_password(password) ? "Valid" : "Invalid");
    return 0;
}

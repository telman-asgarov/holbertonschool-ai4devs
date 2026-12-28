#include <stdio.h>

int main(void)
{
    char correct_username[] = "admin";
    char entered_username[] = "admin";

    if (strcmp(entered_username, correct_username) == 0)
    {
        printf("Login successful!\n");
    }
    else
    {
        printf("Incorrect username!\n");
    }

    return 0;
}
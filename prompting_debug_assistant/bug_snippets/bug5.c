#include <stdio.h>

int main(void)
{
    char correct_username[] = "admin";
    char entered_username[] = "admin";

    if (entered_username == correct_username)
    {
        printf("Login successful!\n");
    }
    else
    {
        printf("Incorrect username!\n");
    }

    return 0;
}
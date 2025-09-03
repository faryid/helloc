#include <stdio.h>
#include <stdlib.h> // Required for the system() function

int main() {
    printf(" Listing files in the current directory:\n");
    // system("ls"); // On Linux/macOS
    system("dir"); // On Windows

    printf("\nDisplaying current working directory:\n");
    // system("pwd"); // On Linux/macOS
    system("cd"); // On Windows

    // system("clear"); // On Linux/macOS
    // system("cls"); // On Windows

    return 0;
}

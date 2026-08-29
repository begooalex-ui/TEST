#include <stdio.h>
#include <windows.h>

int main() {
    MessageBox(NULL, "Hello from Windows!", "Test App", MB_OK | MB_ICONINFORMATION);
    printf("Hello, Windows!\n");
    return 0;
}

#include <stdio.h>

void tryToDouble(int num) {
    num = num * 2;
    printf("Inside tryToDouble, doubled value = %d\n", num);
}

int main() {
    int num = 7;

    printf("Before calling tryToDouble: num = %d\n", num);
    tryToDouble(num);
    printf("After calling tryToDouble: num = %d\n", num);

    return 0;
}



C always passes arguments by value. When main() calls tryToDouble(num), C copies the value 7 into the function's own parameter, which is a separate variable also named num.
The function doubles that copy to 14, but the num in main() is a different variable in a different memory location, so it stays 7. 
When the function returns, the copy is destroyed.

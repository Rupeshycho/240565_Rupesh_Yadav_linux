#include <stdio.h> 

int main() {
    int num; 
    printf("Enter a number (Positive for success, negative for fail): ");

    scanf("%d", &num);

    if (num > 0){
        printf("Success\n");
        return 0; //Tell OS: success
    }else {
        printf("Failure \n");
        return 1; //Tell OS: Error
    }

}
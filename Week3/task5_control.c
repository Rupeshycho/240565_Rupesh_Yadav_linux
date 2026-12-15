#include <stdio.h> 

#include <unistd.h> 

int main()  {
    int choice; 

    //print PID at start 
    printf("Current PID: %d\n", getpid());

    printf("Do you want to continue? (1 for Yes, 0 for No): ");

    if (choice ==1){
        printf("Continuing...\n");
        sleep(5);
        return 0; //success
    }else{
        printf("Exiting...\n");
        return 1;  //FAIKURE \ ABORT
    }
}
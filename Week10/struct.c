#include <stdio.h>


struct Student{
        int id;
        char name [50];
        char address[100];
        float marks;

};



int main() {
        struct Student ram = {1, "Aayush" , "Kamalpokhari",  91.75};
        struct Student krish = {2, "Ujjwal", "Ghattekulo", 90};
        struct Student unlimited = {3, "Ashim" , "Gothatar", 98};

        struct Student s[5] = {
                {5, "Rupesh", "Kathmandu", 85.5},
                {6, "Ram", "Pokhari" , 78.5},
                 {7, "Hari", "Lalitpur", 90.5},
                        {8, "Sunil" , "Nepalgunj", 98.6} ,

                 {9, "kshitish", "Nuwakot", 75.67  }


};
          for (int i =0; i<5; i++) {

                printf("ID: %d\n", s[i].id);
                printf("Name: %s\n" , s[i]. name);
                printf("Address: %s\n", s[i].address);
                printf("Marks: %.2f\n", s[i].marks);
}
        return 0;

};

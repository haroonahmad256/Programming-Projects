#include <stdio.h>
void attendence_maintanaice(float total_classes, float attended_classes){
    if (attended_classes>total_classes)
    {
        printf("Invalid Input!");
    }
    
    float attendence_percentage;
    attendence_percentage= (attended_classes/ total_classes)*100;
    printf("Attendence percentage: %.2f", attendence_percentage);
    if (attendence_percentage>=75)
    {
        printf("\nYou are Allowed to sit in exams");
    }
    else
    {
        printf("\nYou are not allowed to sit in exam");
    }
}

int main(){
    float total_classes, attended_classes;
    printf("Enter total number of classes: ");
    scanf("%f", &total_classes);
    printf("Enter number of attended classes: ");
    scanf("%f", &attended_classes);
    attendence_maintanaice(total_classes, attended_classes);
}

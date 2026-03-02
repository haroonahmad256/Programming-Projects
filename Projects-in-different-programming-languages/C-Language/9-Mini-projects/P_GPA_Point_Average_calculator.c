#include <stdio.h>
int calculate_average(int subject_marks[5]){
    int total=0, average;
    for (int i = 0; i < 5; i++)
    {
        total= total+subject_marks[i];
        average= total/5;
    }

    return average;

}

char calculate_grade(int subject_marks[5]){
    char grade;
    int average, total=0;
    for (int i = 0; i < 5; i++)
    {
        total= total+subject_marks[i];
        average= total/5;
    }

    for (int i = 0; i < 5; i++){

        if(average>=80){
            grade= 'A';
        }
        else if(average>=70){
            grade= 'B';
            
        }
        else if(average>=60){
            grade= 'C';
            
        }
        else if(average>=50){
            grade= 'D';
            
        }
        else if(average<=49.9){
            grade= 'F';

        }
         
    }
    return grade;  
}

float convertGradeToGPA(char grade){
    
    float grade_point;
    for (int i = 0; i < 5; i++)
    {   
        if (grade=='A' || grade=='a'){
            grade_point= 4.0;
        }
        if (grade=='B' || grade=='b'){
            grade_point= 3.0;
        }
        if (grade=='C' || grade=='c'){
            grade_point= 2.0;
        }
        if (grade=='D' || grade=='d'){
            grade_point= 1.0;
        }
        if (grade=='F' || grade=='f'){
            grade_point= 0.0;
        }
    }
    return grade_point;

}



int main(){

    int five_subject_marks_arr[5];
    for (int i = 0; i < 5; i++)
{
    printf("Enter marks in subject %d :", i+1);
    scanf("%d", &five_subject_marks_arr[i]);    
}

int y= calculate_average(five_subject_marks_arr);
char x= calculate_grade(five_subject_marks_arr);
float z= convertGradeToGPA(calculate_grade(five_subject_marks_arr));

printf("Your grade: %c\n",x);
printf("Your grade point: %.1f\t\t", z);
printf("Your average: %d\n", y);
return 0;
}


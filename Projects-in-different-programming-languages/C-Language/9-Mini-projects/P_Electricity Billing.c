#include <stdio.h>
float bill_calculation(int unit_consumed);
int main(){

    int unit_consumed;
    printf("Enter unit consumed: ");
    scanf("%d", &unit_consumed);
    float final_bill= bill_calculation(unit_consumed);
    printf("Final electricity bill: %.2f",final_bill );
}

float bill_calculation(int unit_consumed){
    int bill;
    if (unit_consumed<=100)
    {
        bill= unit_consumed*10;
    }
    else if (unit_consumed>100)
    {
        bill= unit_consumed*15;
    }
    else if (unit_consumed>200)
    {
        bill= unit_consumed*20;
    }
    else if(unit_consumed>300)
    {
        bill= unit_consumed*25;
    }
    
    float applied_gst;
    applied_gst= bill*0.17;
    
    int total_bill;
    total_bill= bill+applied_gst;
    return total_bill;
}
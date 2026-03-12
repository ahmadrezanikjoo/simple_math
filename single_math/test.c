/** \file simple_math.h
    \brief a toy example of header
     \author Ahmadreza Nikjoo
 */
#include "simple_math.h"
#include <stdio.h>

int maib(){

    int num1;
    int num2;

    int s = sum(num1, num2);
    float mean = avg(num1, num2);

    printf("la somma tra %d e %d e' %d, la media e' %f" ,num1,num2,s,mean);

}
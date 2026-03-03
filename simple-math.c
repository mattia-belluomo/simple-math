/** \file simple-math.h
 *  \brief example of math funcitons
 *  \author Mattia Belluomo
 */

#include "simple-math.h"

#include <stdio.h>

//somma: input: 2 int -> output: int
int sum(int a, int b)
{
    return a + b;
}

//media: input: 2 int -> output: float
float avg(int a, int b)
{
    return sum(a,b)/2;
}
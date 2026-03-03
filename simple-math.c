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

//somma complessa: input: 2 complessi -> output: complesso
complex sum_cmplx(complex a, complex b)
{
    float sum_re = a.re + b.re;
    float sum_imm= a.imm + b.imm;

    complex res;
    res.re = sum_re;
    res.imm = sum_imm;

    return res;
}

//media complessa: input: 2 complessi -> output: complesso
complex avg_cmplx(complex a, complex b)
{
    complex res = sum_cmplx(a,b);

    res.re = res.re/2;
    res.imm = res.imm/2;
    
    return res;
}
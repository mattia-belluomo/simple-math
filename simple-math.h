/** \file simple-math.h
*  \brief example of header
*  \author Mattia Belluomo
*/

// Implementiamo 2 funzioni su interi e su numeri complessi
// Somma e Media

#ifndef _SIMPLEMATH_
    #define _SIMPLEMATH_
    
    typedef struct complex_n
    {
        float re;
        float imm;
    } complex;

    //somma: input: 2 int -> output: int
    int sum(int a, int b);

    //media: input: 2 int -> output: int
    float avg(int a, int b);

    //somma complessa: input: 2 complessi -> output: complesso
    complex sum_cmplx(complex a, complex b);

    //media complessa: input: 2 complessi -> output: complesso
    complex avg_cmplx(complex a, complex b);
#endif
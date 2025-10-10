#include <stdio.h>
#include <math.h>
#define _USE_MATH_DEFINES
#define _CRT_SECURE_NO_DEPRECATE 

double name(double x, double y)
{
	double res;
	double n1 = pow(sin(y + 5), 1. / 7);
	double n2 = pow((2 + y), 2);
	double n3 = log(x + 1) - pow(y, 3);
	res = (sqrt(n2 + n1)) / n3;
	return res;
}

int main()
{
	double x, y, res;
	scanf("%lf", &x);
	scanf("%lf", &y);
	res = name(x, y);
	printf("F = %lf", res);
}
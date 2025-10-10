#include <stdio.h>
#include <math.h>
#define _USE_MATH_DEFINES
#define _CRT_SECURE_NO_DEPRECATE
#define M_PI            3.14159265358979323846

double name(double x)
{
	double res;
	res = 1. / 4 * pow((sin(3 * M_PI - 2 * x)), 2) * pow((cos(5 * M_PI + 2 * x)), 2);
	return res;
}

int main()
{
	double x,res;
	scanf("%lf", &x);
	res = name(x);
	printf("%f", res);
	getchar();
}

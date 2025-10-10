#include <stdio.h>
#include <math.h>
#define _USE_MATH_DEFINES
#define _CRT_SECURE_NO_DEPRECATE 

double name(double x, double y, double z)
{
	double res;
	res = 5 * atan(x) - (1.0 / 4) * acos(x) * ((x + 3 * fabs(x - y) + pow(x, 2)) / (fabs(x - y) * z + x * x));
	return res;
}

int main()
{
	double x,y,z,res;
	scanf("%lf", &x);
	scanf("%lf", &y);
	scanf("%lf", &z);
	res = name(x,y,z);
	printf("%.6lf", res);
	getchar();
}
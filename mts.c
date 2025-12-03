#include <stdio.h>
int main(void)
{
	int bainp;
	float stud = 3.57;
	float meter = 1.0;
	float ainp;
	int minp;
	printf("hangi modda hesaplama yapmak istersin?\n 1)Basit mod\n 2)Builder mod\n");
	scanf("%d",&minp);
	if (minp == 1)
	{
		printf("\nKac metre yapmak istersin o parcani?(dogal sayi): ");
		scanf("%d",&bainp);
		printf("stud: %d %f\n",  bainp * stud);
	}
	if (minp == 2)
	{
		printf("\nKac metre yapmak istersin o parcani?(ondalik sayi): ");
		scanf("%f",&ainp);
		printf("stud: %f %f\n", ainp * stud);
	}
	return 0;

}

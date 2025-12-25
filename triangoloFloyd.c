#include <stdio.h>
int main()
{
	int n, i, j;
	int cifra=0;
	int cifra2=1;
	printf("Inserisci il numero: ");
	scanf("%d", &n);
	for (i=1;i<=n;i++)
	{
		if(i%2==0)
			{
				cifra=1;
				cifra2=0;
			}
			else
			{
				cifra=0;
				cifra2=1;
			}
		for (j=1;j<=i;j++)
		{
			if (j % 2 == 0) // Check if 'j' is even.
                printf("%d", cifra); // Print 'p' if 'j' is even.
            else
                printf("%d", cifra2); // Print 'q' if 'j' is odd.
		}
		printf("\n");
	}
}

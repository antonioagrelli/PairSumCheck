/*sequenza e intero k, visualizzo 1 se la sequenza contiene almeno una coppia di valori la cui
somma e' k, 0 altrimenti*/
#include <stdio.h>

#define DIM 100

int main ( int argc, char * argv [])
{
	int seq[DIM];
	int val;
	int k; 
	int i, j, ris, nval, sum;
	
	i = 0;
	scanf("%d", &val);
	while (val > 0 && i < DIM- 1)
	{
		seq[i] = val;
		i++;
		scanf("%d", &val);
	}
	if (i == 99 && val > 0)
		seq[i] = val;
	
	scanf("%d", &k);
	nval = i + 1;
	
	ris = 0;
	
	for(i = 0; i < nval - 1 && ris == 0; i++)
	{
		for(j = i + 1 ; j < nval && ris == 0; j++)
		{
			sum = seq[i] + seq[j];
			if (sum == k)
				ris = 1;
		}
	}
	
	printf("%d\n", ris);
	return 0;
}
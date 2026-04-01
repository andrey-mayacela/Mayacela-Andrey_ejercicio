#include <stdio.h>
 
int main() {
 
	int n, i;
	int A[100];
 
	printf("ingrese la cantidad de numeros:");
	scanf("%d", &n);
 
	for (i=0; i<n; i++) 
	{
		printf("ingrese numero");
		scanf("%d", &A[i]);
	}
	printf("\nelementos del vector:\n");
 
	for (i = 0; i < n; i++)
	{
		printf("%d\n",A[i]);
	}
	return 0;
}
 
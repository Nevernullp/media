#include <stdio.h>

int main(void) {
	int n;
 	double x, soma = 0;
 	scanf("%d", &n);

	if(n <= 0){
		printf("Nenhum Valor\n");
		return 1;
	}
 	for (int i = 0; i < n; i++) {
 		scanf("%lf", &x);
 		soma += x;
	}

	printf("Media: %.2f\n", soma / n);
	return 0;
}

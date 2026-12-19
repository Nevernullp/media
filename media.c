#include <stdio.h>

int main(void) {
	int n;
 	double x, soma = 0;
 	scanf("%d", &n);

 	for (int i = 0; i < n; i++) {
 		scanf("%lf", &x);
 		soma += x;
	}

	printf("Media: %.2f\n", soma / n);
	return 0;
}

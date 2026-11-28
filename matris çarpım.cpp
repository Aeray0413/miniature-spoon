#include <stdio.h>
int main (){
	int A[2][3]={{2,3,4},{5,6,7}};
	int B[3][2]={{1,-1},{2,3},{4,5}};
	int C[2][2]={0};
	for(int i=0;i<=1;i++){
		for(int j=0;j<=1;j++){
			C[i][j]=0;
			for(int k=0;k<=2;k++){
				C[i][j]=C[i][j]+(A[i][k]*B[k][j]);
			}
		}
	}
for (int i=0;i<=1;i++){
	for(int j=0;j<=1;j++){
		printf ("%d\t",C[i][j]);
		
	}
	printf("\n");
}
return 0;

}


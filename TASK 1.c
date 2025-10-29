#include<stdio.h>
int main(){
	int class[3][4]={
	{85, 92, 78, 90},
	{88, 76, 95, 84},
	{90, 85, 88, 92}
	};
	int sum=0,i,j;
	float avg;
	for(i=0;i<3;i++){
		sum=0;
		for(j=0;j<4;j++){
		sum+=class[i][j];
		}
		
		avg=sum/4.0;
		printf("THE AVG OF CLASS %d IS %.2f\n", i+1,avg);
	}

	return 0;
}

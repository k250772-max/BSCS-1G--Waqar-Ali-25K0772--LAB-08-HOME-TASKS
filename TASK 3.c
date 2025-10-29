#include<stdio.h>
int main (){
	int img[4][4]={
	{1, 0, 1, 0},
    {0, 1, 0, 1},
    {1, 1, 0, 0},
    {0, 0, 1, 1}
	};
	int i,j,count=0;
	int inverted[4][4];
	printf("THE ORIGINAL IMAGE IS:\t\t  THE NEGATIVE IMAGE IS:\n");
	for(i=0;i<4;i++){
	for(j=0;j<4;j++){
		printf("%d  ", img[i][j]);
		 if (img[i][j] == 1) {
                count++;
            }

           
            if (img[i][j] == 1)
                inverted[i][j] = 0;
            else
                inverted[i][j] = 1;
        }

        printf("\t\t\t\t");
        	for (j = 0; j < 4; j++) {
            printf("%d  ", inverted[i][j]);
        }

	printf("\n");
	}
printf("\nNumber of white pixels in original image: %d\n", count);
	

return 0;	
}

#include<stdio.h>
	int main(){
		
		float math, literature, english;
		 float totalScore, averageScore;
			
			printf("math point :");
			scanf("%f", &math);
			
			printf("literature point :");
			scanf("%f", &literature);
			
			printf("english point :");
			scanf("%f", &english);
			
			totalScore = math + literature + english;
			averageScore = totalScore / 3;
			printf("Total Score : %.2f\n", totalScore);
			printf("Average Score : %.2f\n", averageScore);
		
		return 0;
	}

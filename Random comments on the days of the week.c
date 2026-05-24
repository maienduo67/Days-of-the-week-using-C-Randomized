//Print day of week (if-else method)
#include<conio.h>
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
	int main()
		{
			int day, random;
				printf("Enter a day number between 1 and 7\n");
				scanf("%d",&day);
			srand(time(0)); //starts random system
			random = rand() % 3; // gives 0, 1 and 2
		
			if(day==1)
			{
				if(random==0)
					printf("1 is a Sunday");
				else if(random==1)
					printf("Sunday vibes");
				else
					printf("Ah yes, Holy Sunday");
			}
				
			else if(day==2)
			{
				
				if(random==0)
					printf("Day 2 is Monday");
				else if(random==1)
					printf("It's Monday, time for school");
				else
					printf("It's Monday again :|");
			}
			
			else if(day==3)
			{
				if(random==0)
					printf("3 is a Tuesday");
				else if(random==1)
					printf("It's Tuesday, babbyyy");
				else
					printf("Tuesday it is");
			}
				
			else if(day==4)
			{
					printf("Wednesday");
			}
			
			else if(day==5)
			{
				printf("Thursday");
			}
		
			else if(day==6)
			{
				printf("It's Friday babbyyyy");
			}	
			else if(day==7)
			{
			if(random==0)
				printf("Saturday Let's gooo");
			else if(random==1)
				printf("Weekend mode activated");
				else
					printf("Saturday");
			}
				
			else
			{
				printf("Invalid input. Choose between 1-7");
			}
				
			getchar();
		return 0;
			
			}

/*Q2. Find the Longest Name
Problem:
Input 5 student names and find which name has the maximum length.
Display the longest name and its length.
Hints:
? Use strlen() to find the length.
? Keep track of the longest name using a variable and index.*/
#include<stdio.h>
#include<string.h>
int main()
{
	 char names[5][30];
	 int a;
    for (int i = 0; i < 5; i++)
    {
        printf("Enter name of Student %d: ", i + 1);
        scanf(" %29s", names[i]); 
    }
     int len,max=0;
    for (int i = 0; i < 5; i++)
    {
        len= strlen(names[i]);
        if(len>max)
        {
        	max=len;
        	a=i;
		}
    }
    printf("Longest name:%s with index:%d and length:%d",names[a],a,max);
}

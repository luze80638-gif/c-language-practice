#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
void qq(char arr[], char arr1[]);
int main()
{
	int i;
	char arr[100];
	fgets(arr, 100, stdin);
	int len = strlen(arr);
	if (len > 0 && arr[len - 1] == '\n')
		arr[len - 1] = '\0';
	char arr1[100];
	for (i = 0;arr[i] != '\0';i++)
	{
		if (arr[i] >= 65 && arr[i] <= 'Z')
		{
			arr[i] = arr[i] + 32;
		}
	}
	qq(arr, arr1);
	if (strcmp(arr, arr1) == 0)
	{
		printf("ÊÇ");
	}
}
void qq(char arr[], char arr1[])
{
	char temp;
	int i,j;
	int q = 0;
	strcpy(arr1, arr);
	for (i = 0;arr[i] != '\0'; i++);
	for (j = 0;j < i / 2;j++)
	{
		temp = arr1[i-j-1];
		arr1[i - j-1] = arr1[j];
		arr1[j] = temp;
	}

}
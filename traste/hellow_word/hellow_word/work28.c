//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//typedef struct
//{
//	char name[100];
//	int score;
//
//
//}list;
//int main(void)
//{
//	int i;
//	int j;
//	int h;
//	list temp;
//	list arr[100];
//	for (i = 0;i < 100;i++)
//	{
//		scanf("%s", arr[i].name);
//		scanf("%d", &arr[i].score);
//		if (strcmp(arr[i].name,"a") == 0)break;
//
//	}
//	h = i;
//	i = 0;
//	for (i = 0;i < h - 1;i++)
//	{
//		for (j = 1;j < h - i;j++)
//		{
//			if (arr[i].score < arr[i + j].score)
//			{
//				temp = arr[i];
//				arr[i] = arr[i + j];
//				arr[i + j] = temp;
//			}
//		}
//	}
//	for (i = 0;i < h;i++)
//	{
//		printf("%s:%d\n", arr[i].name, arr[i].score);
//	}
//
//
//}
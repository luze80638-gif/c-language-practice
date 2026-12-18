//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int n;
//	int i;
//	int j;
//	int i1 = 0;
//	int i2 = 0;
//	int i3 = 0;
//	int arr[100][100];
//	printf("请输入n值");
//	scanf("%d", &n);
//	printf("\n请输入矩阵元素");
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			scanf("%d", &arr[i][j]);
//		}
//	}
//	printf("\n是否为对称矩阵");
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			if (arr[i][j] == arr[j][i])
//			{
//				i1++;
//			}
//		}
//	}
//	if (i1 == n * n)
//	{
//		printf("是");
//	}
//	else
//	{
//		printf("否");
//	}
//	printf("\n转置矩阵为:\n");
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			printf("%3d", arr[j][i]);
//		}
//		printf("\n");
//	}
//	printf("\n对角线之和为:");
//	for (i = 0; i < n; i++)
//	{
//		i2 = i2 + arr[i][i];
//	}
//	printf("%d", i2);
//	printf("\n副对角线之和为:");
//	for (i = 0; i < n; i++)
//	{
//		i3 = i3 + arr[i][n - 1 - i];
//	}
//	printf("%d", i3);
//	return 0;
//}

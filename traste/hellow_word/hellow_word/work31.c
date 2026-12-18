//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int n;
//	int i, j,t;
//	int y = 0;
//	int u = 0;
//	int h = 0;
//	int arr[10] = {0};
//	scanf("%d", &n);
//	u = n;
//	while (u != 0)
//	{
//		u /= 10;
//		y++;
//	}
//	for (i = 0;i < n;i++)
//	{
//		for (j = 0;j < y;j++)
//		{
//			t = i;
//			h = i % 10;
//			arr[h]++;
//			t /= 10;
//		}
//	}
//	for (i = 0;i < 10;i++)
//	{
//		if (arr[i] != 0)
//		{
//			printf("%d³öÏÖ%d´Î", i, arr[i]);
//			printf("\n");
//		}
//	}
//}
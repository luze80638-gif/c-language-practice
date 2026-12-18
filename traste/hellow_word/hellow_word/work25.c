//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int n, k;//n代表小三角形的层数,k代表由小三角形组成的大三角形的层数
//
//int main()
//{
//	
//	scanf("%d,%d", &n, &k);
//	for (int i = 1;i <= k;i++)
//	{
//		
//		for (int c = 1; c <= (4 * k - n * 2 * 4) / 2; c++)
//		{
//			printf(" ");
//		}
//			
//		for (int j = 1;j <= i;j++)
//		{
//
//			for (int f = 1;f < 4 * (n - j)/2;f++)
//			{
//				printf(" ");
//			}
//			for (int x = 1;x < j;x++)
//			{
//				printf("%4s", "*");
//			}
//			for (int f = 1;f < 4 * (n - j) / 2;f++)
//			{
//				printf(" ");
//			}
//			
//		}
//		printf("\n");
//	}
//}

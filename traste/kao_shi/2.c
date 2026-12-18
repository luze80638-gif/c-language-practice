//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main(void)
//{
//	char a[100];
//	char b[100];
//	char ab[100];
//	int c = 0;
//	int d = 0;
//	int e = 0;
//	int f = 0;
//	int g;
//	printf("请输入第一个二进制字符串:");
//	scanf("%s", a);
//	printf("请输入第二个二进制字符串:");
//	scanf("%s", b);
//	while (a[c] != '\0')
//	{
//		c++;
//	}
//	while (b[d] != '\0')
//	{
//		d++;
//	}
//	for (int i = 0;i < c;i++)
//	{
//		int p = 1;
//		if (a[i] == '1')
//		{
//			for (int j = 0;j < c - 1 - i;j++)
//			{
//				p = p * 2;
//			}
//			e = e + p;
//		}
//	}
//	for (int i = 0;i < d;i++)
//	{
//		int p = 1;
//		if (b[i] == '1')
//		{
//			for (int j = 0;j < d - 1 - i;j++)
//			{
//				p = p * 2;
//			}
//			f = f + p;
//		}
//	}
//	g = e + f;
//	printf("%d\n", e);
//	printf("%d\n", f);
//	printf("%d\n", g);
//	
//	
//	return 0;
//		
//}
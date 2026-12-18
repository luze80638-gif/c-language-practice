//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//
//int main()
//{
//	int arr[100];
//	int a, i,j,b,q;
//	int k, l;
//	printf("请输入数字,不超过100个,当输入非数字时停止输入:\n");
//	k = 0;
//	for (i = 0;i < 100;i++)
//	{
//		scanf("%d", &q);
//		if (arr[i] < 0)
//		{
//			continue;
//		}
//		arr[i] = q;
//		k++;
//	}
//	while (getchar() != '\n')
//		;
//	while (1)
//	{
//		printf("\n请选择输出进制\n");
//		printf("1.二进制\n");
//		printf("2.八进制\n");
//		printf("3.十六进制\n");
//		printf("4,退出程序;");
//		scanf("%d", &a);
//		if (a == 1)
//		{
//			
//			for(int l = 0;l<k;l++)
//			{
//				for (j = 16;j > 0;j--)
//				{
//					int b = arr[l] >> j;
//					if (b % 2 == 0)printf("0");
//					if (b % 2 == 1)printf("1");
//
//				}
//				printf("\n");
//				i++;
//			}
//		}
//		if (a == 2)
//		{
//			for (int l = 0;l < k;l++)
//			{
//				printf("%o", arr[l]);
//				printf("\n");
//				i++;
//			}
//		}
//		if (a == 3)
//		{
//			for (int l = 0;l < k;l++)
//			{
//				printf("%X", arr[l]);
//				printf("\n");
//				i++;
//			}
//		}
//		if (a == 4)return 0;
//			
//	}
//
//
//
//}
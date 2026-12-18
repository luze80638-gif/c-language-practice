//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int a;
//	printf("Mode1: Find  Mode2: Otb2  Mode3: Bina\n");
//	float Find[100];
//	int find[100];
//	int Otb2[100];
//	float otb2[100];
//	char Bina[100];
//	printf("请输入你想使用的模型的序号:");
//	scanf("%d", &a);
//	if (a == 1)
//	{
//		int i;
//		printf("请为Find存储内容赋值(输入0停止输入)");
//		for (i = 0;i < 100;i++)
//		{
//			scanf("%f", &Find[i]);
//			if (Find[i] == 0)
//			{
//				break;
//			}
//
//		}
//		for (int j = 0;j < i;j++)
//		{
//			Find[j] = Find[j] * 23;
//			int d = Find[j] + 1;
//			float x = d;
//			if (d - Find[j] <= 0.5)
//			{
//				find[j] = d;
//			}
//			if (d - Find[j] > 0.5)
//			{
//				find[j] = d - 1;
//			}
//		}
//		for (int j = 0;j < i;j++)
//		{
//			printf("%d ", find[j]);
//		}
//	}
//	if (a == 2)
//	{
//		int i;
//		float f;
//		printf("请为Otb2存储内容赋值(输入0停止输入)");
//		for (i = 0;i < 100;i++)
//		{
//			
//			scanf("%d", &Otb2[i]);
//			if (Otb2[i] == 0)
//			{
//				break;
//			}
//			for (int j = 0;j < i;j++)
//			{
//				float c = Otb2[j];
//				f = sqrt(c);
//				otb2[j] = f + 0.01;
//				printf("%.2f ", otb2[j]);
//			}
//		}
//	}
//	if (a == 3)
//	{
//		int i = 0;
//		printf("请为Bina存储内容赋值(输入0停止输入)");
//		
//		scanf("%s", Bina);
//		while (Bina[i] != '\0')
//		{
//			for (int j = 0;j <= 7;j++)
//			{
//	            int k = Bina[i] >> (7 - j);
//				printf("%d", k % 2);
//				
//			}
//			i++;
//			printf("\n");
//		}
//		
//	}
//}

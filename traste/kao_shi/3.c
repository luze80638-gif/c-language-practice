//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//int main(void)
//{
//	while (1)
//	{
//		int a;
//		char mima1[10];
//		char mima2[20];
//		char mima3[31];
//		char mima4[31];
//		char mima[10] = { "666666" };
//		printf("======== 智能门锁系统 ========\n");
//		printf("        1.普通模式解锁\n");
//		printf("        2.安全模式解锁\n");
//		printf("        3.修改密码\n");
//		printf("        0.普退出\n");
//		printf("===============================\n");
//		printf("\n请选择:\n");
//		scanf("%d", &a);
//		if (a == 1)
//		{
//			printf("\n请输入密码:");
//
//
//			scanf("%s", mima1);
//			if (strcmp(mima1, mima) == 0)
//			{
//				printf("\n密码正确");
//			}
//			else if (strcmp(mima1, mima) != 0)
//			{
//				printf("\n密码错误\n");
//			}
//		}
//		if (a == 2)
//		{
//			printf("\n请输入密码:");
//			scanf("%s", mima2);
//			int j = 0;
//			for (int i = 0;i < 20;i++)
//			{
//				if (mima2[i] == '6' && mima2[i + 1] == mima2[i] && mima2[i + 2] == mima2[i + 1] && mima2[i + 3] == mima2[i + 2] && mima2[i + 4] == mima2[i + 3] && mima2[i + 4] == mima2[i + 5])
//				{
//
//					j = 1;
//					break;
//				}
//
//			}
//			if (j == 1)
//			{
//				printf("密码正确");
//			}
//			else
//			{
//				printf("密码错误");
//			}
//
//
//
//
//
//
//
//		}
//		if (a == 3)
//		{
//			printf("请输入新密码:");
//			scanf("%s", mima3);
//			printf("\n请再次输入:");
//			scanf("%s", mima4);
//			if (strcmp(mima3, mima4) == 0)
//			{
//				printf("密码修改完成");
//			}
//			else
//			{
//				printf("密码不同");
//			}
//
//		}
//		if (a == 0)
//		{
//			return 0;
//		}
//	}
//
//
//
//}
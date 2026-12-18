//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int i,q,j,k,m,a;
//	
//	int n = 0;
//	int arr[100];
//	scanf("%d", &n);
//	for (i = 0;i < n;i++)
//	{
//		if (scanf("%d", &arr[i]) != 1)
//		{
//			break;
//		}
//		
//	}
//	i = 0;
//	for(i = 0;i<n;i++)
//	{
//		printf("%d ", arr[i]);
//		
//	}
//	while (1)
//	{
//		printf("\n1.插入\n2.删除\n3.结束\n");
//		if (scanf("%d", &q) != 1)     /* 读失败就退出 */
//			break;
//		if (q == 1)
//		{
//			while (1)
//			{
//				printf("\n请输入你想输入的数字和索引位置(从零开死):");
//				scanf("%d%d", &j, &k);
//				if (k < 0 || k > n)
//				{
//					printf("太大");
//					continue;
//
//				}
//				for (i = n;i > k;i--)
//				{
//					arr[i] = arr[i-1];
//
//				}
//				arr[k] = j;
//
//				
//				n++;
//				for (i = 0;i < n;i++)
//				{
//					printf("%d ", arr[i]);
//
//				}
//				break;
//			}
//		}
//		if (q == 2)
//		{
//			a = 0;
//			while (1)
//			{
//				printf("\n请输入你想删除的数字和索引位置(从零开死):");
//				scanf("%d%d", &j, &k);
//				if (k < 0 || k >= n)continue;
//
//				for (i = k + 1;i < n;i++)
//				{
//					arr[i - 1] = arr[i];
//
//				}
//				arr[n] = 0;
//				
//				n--;
//				break;
//			}
//		}
//		if (q == 3)return 0;
//	}
//}